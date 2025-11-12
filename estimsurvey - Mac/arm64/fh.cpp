/* Created by Language version: 7.7.0 */
/* NOT VECTORIZED */
#define NRN_VECTORIZED 0
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "mech_api.h"
#undef PI
#define nil 0
#define _pval pval
// clang-format off
#include "md1redef.h"
#include "section_fwd.hpp"
#include "nrniv_mf.h"
#include "md2redef.h"
#include "nrnconf.h"
// clang-format on
#include "neuron/cache/mechanism_range.hpp"
#include <vector>
using std::size_t;
static auto& std_cerr_stream = std::cerr;
static constexpr auto number_of_datum_variables = 8;
static constexpr auto number_of_floating_point_variables = 22;
namespace {
template <typename T>
using _nrn_mechanism_std_vector = std::vector<T>;
using _nrn_model_sorted_token = neuron::model_sorted_token;
using _nrn_mechanism_cache_range = neuron::cache::MechanismRange<number_of_floating_point_variables, number_of_datum_variables>;
using _nrn_mechanism_cache_instance = neuron::cache::MechanismInstance<number_of_floating_point_variables, number_of_datum_variables>;
using _nrn_non_owning_id_without_container = neuron::container::non_owning_identifier_without_container;
template <typename T>
using _nrn_mechanism_field = neuron::mechanism::field<T>;
template <typename... Args>
void _nrn_mechanism_register_data_fields(Args&&... args) {
  neuron::mechanism::register_data_fields(std::forward<Args>(args)...);
}
}
 
#if !NRNGPU
#undef exp
#define exp hoc_Exp
#if NRN_ENABLE_ARCH_INDEP_EXP_POW
#undef pow
#define pow hoc_pow
#endif
#endif
 
#define nrn_init _nrn_init__fh
#define _nrn_initial _nrn_initial__fh
#define nrn_cur _nrn_cur__fh
#define _nrn_current _nrn_current__fh
#define nrn_jacob _nrn_jacob__fh
#define nrn_state _nrn_state__fh
#define _net_receive _net_receive__fh 
#define _f_mhnp _f_mhnp__fh 
#define mhnp mhnp__fh 
#define states states__fh 
 
#define _threadargscomma_ /**/
#define _threadargsprotocomma_ /**/
#define _internalthreadargsprotocomma_ /**/
#define _threadargs_ /**/
#define _threadargsproto_ /**/
#define _internalthreadargsproto_ /**/
 	/*SUPPRESS 761*/
	/*SUPPRESS 762*/
	/*SUPPRESS 763*/
	/*SUPPRESS 765*/
	 extern double *hoc_getarg(int);
 
#define t nrn_threads->_t
#define dt nrn_threads->_dt
#define pnabar _ml->template fpfield<0>(_iml)
#define pnabar_columnindex 0
#define ppbar _ml->template fpfield<1>(_iml)
#define ppbar_columnindex 1
#define pkbar _ml->template fpfield<2>(_iml)
#define pkbar_columnindex 2
#define gl _ml->template fpfield<3>(_iml)
#define gl_columnindex 3
#define el _ml->template fpfield<4>(_iml)
#define el_columnindex 4
#define ip _ml->template fpfield<5>(_iml)
#define ip_columnindex 5
#define il _ml->template fpfield<6>(_iml)
#define il_columnindex 6
#define m _ml->template fpfield<7>(_iml)
#define m_columnindex 7
#define h _ml->template fpfield<8>(_iml)
#define h_columnindex 8
#define n _ml->template fpfield<9>(_iml)
#define n_columnindex 9
#define p _ml->template fpfield<10>(_iml)
#define p_columnindex 10
#define nai _ml->template fpfield<11>(_iml)
#define nai_columnindex 11
#define nao _ml->template fpfield<12>(_iml)
#define nao_columnindex 12
#define ki _ml->template fpfield<13>(_iml)
#define ki_columnindex 13
#define ko _ml->template fpfield<14>(_iml)
#define ko_columnindex 14
#define Dm _ml->template fpfield<15>(_iml)
#define Dm_columnindex 15
#define Dh _ml->template fpfield<16>(_iml)
#define Dh_columnindex 16
#define Dn _ml->template fpfield<17>(_iml)
#define Dn_columnindex 17
#define Dp _ml->template fpfield<18>(_iml)
#define Dp_columnindex 18
#define ina _ml->template fpfield<19>(_iml)
#define ina_columnindex 19
#define ik _ml->template fpfield<20>(_iml)
#define ik_columnindex 20
#define _g _ml->template fpfield<21>(_iml)
#define _g_columnindex 21
#define _ion_nai *(_ml->dptr_field<0>(_iml))
#define _p_ion_nai static_cast<neuron::container::data_handle<double>>(_ppvar[0])
#define _ion_nao *(_ml->dptr_field<1>(_iml))
#define _p_ion_nao static_cast<neuron::container::data_handle<double>>(_ppvar[1])
#define _ion_ina *(_ml->dptr_field<2>(_iml))
#define _p_ion_ina static_cast<neuron::container::data_handle<double>>(_ppvar[2])
#define _ion_dinadv *(_ml->dptr_field<3>(_iml))
#define _ion_ki *(_ml->dptr_field<4>(_iml))
#define _p_ion_ki static_cast<neuron::container::data_handle<double>>(_ppvar[4])
#define _ion_ko *(_ml->dptr_field<5>(_iml))
#define _p_ion_ko static_cast<neuron::container::data_handle<double>>(_ppvar[5])
#define _ion_ik *(_ml->dptr_field<6>(_iml))
#define _p_ion_ik static_cast<neuron::container::data_handle<double>>(_ppvar[6])
#define _ion_dikdv *(_ml->dptr_field<7>(_iml))
 static _nrn_mechanism_cache_instance _ml_real{nullptr};
static _nrn_mechanism_cache_range *_ml{&_ml_real};
static size_t _iml{0};
static Datum *_ppvar;
 static int hoc_nrnpointerindex =  -1;
 static Prop* _extcall_prop;
 /* _prop_id kind of shadows _extcall_prop to allow validity checking. */
 static _nrn_non_owning_id_without_container _prop_id{};
 /* external NEURON variables */
 extern double celsius;
 /* declaration of user functions */
 static void _hoc_alp(void);
 static void _hoc_bet(void);
 static void _hoc_expM1(void);
 static void _hoc_efun(void);
 static void _hoc_ghk(void);
 static void _hoc_mhnp(void);
 static int _mechtype;
extern void _nrn_cacheloop_reg(int, int);
extern void hoc_register_limits(int, HocParmLimits*);
extern void hoc_register_units(int, HocParmUnits*);
extern void nrn_promote(Prop*, int, int);
 
#define NMODL_TEXT 1
#if NMODL_TEXT
static void register_nmodl_text_and_filename(int mechtype);
#endif
 static void _hoc_setdata();
 /* connect user functions to hoc names */
 static VoidFunc hoc_intfunc[] = {
 {"setdata_fh", _hoc_setdata},
 {"alp_fh", _hoc_alp},
 {"bet_fh", _hoc_bet},
 {"expM1_fh", _hoc_expM1},
 {"efun_fh", _hoc_efun},
 {"ghk_fh", _hoc_ghk},
 {"mhnp_fh", _hoc_mhnp},
 {0, 0}
};
 
/* Direct Python call wrappers to density mechanism functions.*/
 static double _npy_alp(Prop*);
 static double _npy_bet(Prop*);
 static double _npy_expM1(Prop*);
 static double _npy_efun(Prop*);
 static double _npy_ghk(Prop*);
 static double _npy_mhnp(Prop*);
 
static NPyDirectMechFunc npy_direct_func_proc[] = {
 {"alp", _npy_alp},
 {"bet", _npy_bet},
 {"expM1", _npy_expM1},
 {"efun", _npy_efun},
 {"ghk", _npy_ghk},
 {"mhnp", _npy_mhnp},
 {0, 0}
};
#define alp alp_fh
#define bet bet_fh
#define expM1 expM1_fh
#define efun efun_fh
#define ghk ghk_fh
 extern double alp( double , double );
 extern double bet( double , double );
 extern double expM1( double , double );
 extern double efun( double );
 extern double ghk( double , double , double );
 /* declare global and static user variables */
 #define gind 0
 #define _gth 0
#define inf inf_fh
 double inf[4];
#define tau tau_fh
 double tau[4];
#define usetable usetable_fh
 double usetable = 1;
 /* some parameters have upper and lower limits */
 static HocParmLimits _hoc_parm_limits[] = {
 {"usetable_fh", 0, 1},
 {0, 0, 0}
};
 static HocParmUnits _hoc_parm_units[] = {
 {"tau_fh", "ms"},
 {"pnabar_fh", "cm/s"},
 {"ppbar_fh", "cm/s"},
 {"pkbar_fh", "cm/s"},
 {"gl_fh", "mho/cm2"},
 {"el_fh", "mV"},
 {"ip_fh", "mA/cm2"},
 {"il_fh", "mA/cm2"},
 {0, 0}
};
 static double delta_t = 0.01;
 static double h0 = 0;
 static double m0 = 0;
 static double n0 = 0;
 static double p0 = 0;
 static double v = 0;
 /* connect global user variables to hoc */
 static DoubScal hoc_scdoub[] = {
 {"usetable_fh", &usetable_fh},
 {0, 0}
};
 static DoubVec hoc_vdoub[] = {
 {"inf_fh", inf_fh, 4},
 {"tau_fh", tau_fh, 4},
 {0, 0, 0}
};
 static double _sav_indep;
 extern void _nrn_setdata_reg(int, void(*)(Prop*));
 static void _setdata(Prop* _prop) {
 _extcall_prop = _prop;
 _prop_id = _nrn_get_prop_id(_prop);
 neuron::legacy::set_globals_from_prop(_prop, _ml_real, _ml, _iml);
_ppvar = _nrn_mechanism_access_dparam(_prop);
 Node * _node = _nrn_mechanism_access_node(_prop);
v = _nrn_mechanism_access_voltage(_node);
 }
 static void _hoc_setdata() {
 Prop *_prop, *hoc_getdata_range(int);
 _prop = hoc_getdata_range(_mechtype);
   _setdata(_prop);
 hoc_retpushx(1.);
}
 static void nrn_alloc(Prop*);
static void nrn_init(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void nrn_state(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 static void nrn_cur(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void nrn_jacob(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 
static int _ode_count(int);
static void _ode_map(Prop*, int, neuron::container::data_handle<double>*, neuron::container::data_handle<double>*, double*, int);
static void _ode_spec(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void _ode_matsol(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 
#define _cvode_ieq _ppvar[8].literal_value<int>()
 static void _ode_matsol_instance1(_internalthreadargsproto_);
 /* connect range variables in _p that hoc is supposed to know about */
 static const char *_mechanism[] = {
 "7.7.0",
"fh",
 "pnabar_fh",
 "ppbar_fh",
 "pkbar_fh",
 "gl_fh",
 "el_fh",
 0,
 "ip_fh",
 "il_fh",
 0,
 "m_fh",
 "h_fh",
 "n_fh",
 "p_fh",
 0,
 0};
 static Symbol* _na_sym;
 static Symbol* _k_sym;
 
 /* Used by NrnProperty */
 static _nrn_mechanism_std_vector<double> _parm_default{
     0.008, /* pnabar */
     0.00054, /* ppbar */
     0.0012, /* pkbar */
     0.0303, /* gl */
     -69.74, /* el */
 }; 
 
 
extern Prop* need_memb(Symbol*);
static void nrn_alloc(Prop* _prop) {
  Prop *prop_ion{};
  Datum *_ppvar{};
   _ppvar = nrn_prop_datum_alloc(_mechtype, 9, _prop);
    _nrn_mechanism_access_dparam(_prop) = _ppvar;
     _nrn_mechanism_cache_instance _ml_real{_prop};
    auto* const _ml = &_ml_real;
    size_t const _iml{};
    assert(_nrn_mechanism_get_num_vars(_prop) == 22);
 	/*initialize range parameters*/
 	pnabar = _parm_default[0]; /* 0.008 */
 	ppbar = _parm_default[1]; /* 0.00054 */
 	pkbar = _parm_default[2]; /* 0.0012 */
 	gl = _parm_default[3]; /* 0.0303 */
 	el = _parm_default[4]; /* -69.74 */
 	 assert(_nrn_mechanism_get_num_vars(_prop) == 22);
 	_nrn_mechanism_access_dparam(_prop) = _ppvar;
 	/*connect ionic variables to this model*/
 prop_ion = need_memb(_na_sym);
 nrn_promote(prop_ion, 1, 0);
 	_ppvar[0] = _nrn_mechanism_get_param_handle(prop_ion, 1); /* nai */
 	_ppvar[1] = _nrn_mechanism_get_param_handle(prop_ion, 2); /* nao */
 	_ppvar[2] = _nrn_mechanism_get_param_handle(prop_ion, 3); /* ina */
 	_ppvar[3] = _nrn_mechanism_get_param_handle(prop_ion, 4); /* _ion_dinadv */
 prop_ion = need_memb(_k_sym);
 nrn_promote(prop_ion, 1, 0);
 	_ppvar[4] = _nrn_mechanism_get_param_handle(prop_ion, 1); /* ki */
 	_ppvar[5] = _nrn_mechanism_get_param_handle(prop_ion, 2); /* ko */
 	_ppvar[6] = _nrn_mechanism_get_param_handle(prop_ion, 3); /* ik */
 	_ppvar[7] = _nrn_mechanism_get_param_handle(prop_ion, 4); /* _ion_dikdv */
 
}
 static void _initlists();
  /* some states have an absolute tolerance */
 static Symbol** _atollist;
 static HocStateTolerance _hoc_state_tol[] = {
 {0, 0}
};
 extern Symbol* hoc_lookup(const char*);
extern void _nrn_thread_reg(int, int, void(*)(Datum*));
void _nrn_thread_table_reg(int, nrn_thread_table_check_t);
extern void hoc_register_tolerance(int, HocStateTolerance*, Symbol***);
extern void _cvode_abstol( Symbol**, double*, int);

 extern "C" void _fh_reg() {
	int _vectorized = 0;
  _initlists();
 	ion_reg("na", -10000.);
 	ion_reg("k", -10000.);
 	_na_sym = hoc_lookup("na_ion");
 	_k_sym = hoc_lookup("k_ion");
 	register_mech(_mechanism, nrn_alloc,nrn_cur, nrn_jacob, nrn_state, nrn_init, hoc_nrnpointerindex, 0);
 _mechtype = nrn_get_mechtype(_mechanism[1]);
 hoc_register_parm_default(_mechtype, &_parm_default);
         hoc_register_npy_direct(_mechtype, npy_direct_func_proc);
     _nrn_setdata_reg(_mechtype, _setdata);
 #if NMODL_TEXT
  register_nmodl_text_and_filename(_mechtype);
#endif
   _nrn_mechanism_register_data_fields(_mechtype,
                                       _nrn_mechanism_field<double>{"pnabar"} /* 0 */,
                                       _nrn_mechanism_field<double>{"ppbar"} /* 1 */,
                                       _nrn_mechanism_field<double>{"pkbar"} /* 2 */,
                                       _nrn_mechanism_field<double>{"gl"} /* 3 */,
                                       _nrn_mechanism_field<double>{"el"} /* 4 */,
                                       _nrn_mechanism_field<double>{"ip"} /* 5 */,
                                       _nrn_mechanism_field<double>{"il"} /* 6 */,
                                       _nrn_mechanism_field<double>{"m"} /* 7 */,
                                       _nrn_mechanism_field<double>{"h"} /* 8 */,
                                       _nrn_mechanism_field<double>{"n"} /* 9 */,
                                       _nrn_mechanism_field<double>{"p"} /* 10 */,
                                       _nrn_mechanism_field<double>{"nai"} /* 11 */,
                                       _nrn_mechanism_field<double>{"nao"} /* 12 */,
                                       _nrn_mechanism_field<double>{"ki"} /* 13 */,
                                       _nrn_mechanism_field<double>{"ko"} /* 14 */,
                                       _nrn_mechanism_field<double>{"Dm"} /* 15 */,
                                       _nrn_mechanism_field<double>{"Dh"} /* 16 */,
                                       _nrn_mechanism_field<double>{"Dn"} /* 17 */,
                                       _nrn_mechanism_field<double>{"Dp"} /* 18 */,
                                       _nrn_mechanism_field<double>{"ina"} /* 19 */,
                                       _nrn_mechanism_field<double>{"ik"} /* 20 */,
                                       _nrn_mechanism_field<double>{"_g"} /* 21 */,
                                       _nrn_mechanism_field<double*>{"_ion_nai", "na_ion"} /* 0 */,
                                       _nrn_mechanism_field<double*>{"_ion_nao", "na_ion"} /* 1 */,
                                       _nrn_mechanism_field<double*>{"_ion_ina", "na_ion"} /* 2 */,
                                       _nrn_mechanism_field<double*>{"_ion_dinadv", "na_ion"} /* 3 */,
                                       _nrn_mechanism_field<double*>{"_ion_ki", "k_ion"} /* 4 */,
                                       _nrn_mechanism_field<double*>{"_ion_ko", "k_ion"} /* 5 */,
                                       _nrn_mechanism_field<double*>{"_ion_ik", "k_ion"} /* 6 */,
                                       _nrn_mechanism_field<double*>{"_ion_dikdv", "k_ion"} /* 7 */,
                                       _nrn_mechanism_field<int>{"_cvode_ieq", "cvodeieq"} /* 8 */);
  hoc_register_prop_size(_mechtype, 22, 9);
  hoc_register_dparam_semantics(_mechtype, 0, "na_ion");
  hoc_register_dparam_semantics(_mechtype, 1, "na_ion");
  hoc_register_dparam_semantics(_mechtype, 2, "na_ion");
  hoc_register_dparam_semantics(_mechtype, 3, "na_ion");
  hoc_register_dparam_semantics(_mechtype, 4, "k_ion");
  hoc_register_dparam_semantics(_mechtype, 5, "k_ion");
  hoc_register_dparam_semantics(_mechtype, 6, "k_ion");
  hoc_register_dparam_semantics(_mechtype, 7, "k_ion");
  hoc_register_dparam_semantics(_mechtype, 8, "cvodeieq");
 	hoc_register_cvode(_mechtype, _ode_count, _ode_map, _ode_spec, _ode_matsol);
 	hoc_register_tolerance(_mechtype, _hoc_state_tol, &_atollist);
 
    hoc_register_var(hoc_scdoub, hoc_vdoub, hoc_intfunc);
 	ivoc_help("help ?1 fh /Users/averyjohnson/Downloads/Git/BME_417-Project-/estimsurvey/fh.mod\n");
 hoc_register_limits(_mechtype, _hoc_parm_limits);
 hoc_register_units(_mechtype, _hoc_parm_units);
 }
 static double FARADAY = 0x1.78e555060882cp+16;
 static double R = 0x1.0a1013e8990bep+3;
 static double *_t_inf[4];
 static double *_t_tau[4];
static int _reset;
static const char *modelname = "FH channel";

static int error;
static int _ninits = 0;
static int _match_recurse=1;
static void _modl_cleanup(){ _match_recurse=1;}
static int _f_mhnp(double);
static int mhnp(double);
 
static int _ode_spec1(_internalthreadargsproto_);
/*static int _ode_matsol1(_internalthreadargsproto_);*/
 static void _n_mhnp(double);
 static neuron::container::field_index _slist1[4], _dlist1[4];
 static int states(_internalthreadargsproto_);
 
double ghk (  double _lv , double _lci , double _lco ) {
   double _lghk;
 double _lz , _leci , _leco ;
 _lz = ( 1e-3 ) * FARADAY * _lv / ( R * ( celsius + 273.15 ) ) ;
   _leco = _lco * efun ( _threadargscomma_ _lz ) ;
   _leci = _lci * efun ( _threadargscomma_ - _lz ) ;
   _lghk = ( .001 ) * FARADAY * ( _leci - _leco ) ;
   
return _lghk;
 }
 
static void _hoc_ghk(void) {
  double _r;
    _r =  ghk (  *getarg(1) , *getarg(2) , *getarg(3) );
 hoc_retpushx(_r);
}
 
static double _npy_ghk(Prop* _prop) {
    double _r{0.0};
    neuron::legacy::set_globals_from_prop(_prop, _ml_real, _ml, _iml);
  _ppvar = _nrn_mechanism_access_dparam(_prop);
 _r =  ghk (  *getarg(1) , *getarg(2) , *getarg(3) );
 return(_r);
}
 
double efun (  double _lz ) {
   double _lefun;
 if ( fabs ( _lz ) < 1e-4 ) {
     _lefun = 1.0 - _lz / 2.0 ;
     }
   else {
     _lefun = _lz / ( exp ( _lz ) - 1.0 ) ;
     }
   
return _lefun;
 }
 
static void _hoc_efun(void) {
  double _r;
    _r =  efun (  *getarg(1) );
 hoc_retpushx(_r);
}
 
static double _npy_efun(Prop* _prop) {
    double _r{0.0};
    neuron::legacy::set_globals_from_prop(_prop, _ml_real, _ml, _iml);
  _ppvar = _nrn_mechanism_access_dparam(_prop);
 _r =  efun (  *getarg(1) );
 return(_r);
}
 
/*CVODE*/
 static int _ode_spec1 () {_reset=0;
 {
   mhnp ( _threadargscomma_ v * 1.0 ) ;
   Dm = ( inf [ 0 ] - m ) / tau [ 0 ] ;
   Dh = ( inf [ 1 ] - h ) / tau [ 1 ] ;
   Dn = ( inf [ 2 ] - n ) / tau [ 2 ] ;
   Dp = ( inf [ 3 ] - p ) / tau [ 3 ] ;
   }
 return _reset;
}
 static int _ode_matsol1 () {
 mhnp ( _threadargscomma_ v * 1.0 ) ;
 Dm = Dm  / (1. - dt*( ( ( ( - 1.0 ) ) ) / tau[0] )) ;
 Dh = Dh  / (1. - dt*( ( ( ( - 1.0 ) ) ) / tau[1] )) ;
 Dn = Dn  / (1. - dt*( ( ( ( - 1.0 ) ) ) / tau[2] )) ;
 Dp = Dp  / (1. - dt*( ( ( ( - 1.0 ) ) ) / tau[3] )) ;
  return 0;
}
 /*END CVODE*/
 static int states () {_reset=0;
 {
   mhnp ( _threadargscomma_ v * 1.0 ) ;
    m = m + (1. - exp(dt*(( ( ( - 1.0 ) ) ) / tau[0])))*(- ( ( ( inf[0] ) ) / tau[0] ) / ( ( ( ( - 1.0 ) ) ) / tau[0] ) - m) ;
    h = h + (1. - exp(dt*(( ( ( - 1.0 ) ) ) / tau[1])))*(- ( ( ( inf[1] ) ) / tau[1] ) / ( ( ( ( - 1.0 ) ) ) / tau[1] ) - h) ;
    n = n + (1. - exp(dt*(( ( ( - 1.0 ) ) ) / tau[2])))*(- ( ( ( inf[2] ) ) / tau[2] ) / ( ( ( ( - 1.0 ) ) ) / tau[2] ) - n) ;
    p = p + (1. - exp(dt*(( ( ( - 1.0 ) ) ) / tau[3])))*(- ( ( ( inf[3] ) ) / tau[3] ) / ( ( ( ( - 1.0 ) ) ) / tau[3] ) - p) ;
   }
  return 0;
}
 
double alp (  double _lv , double _li ) {
   double _lalp;
 double _la , _lb , _lc , _lq10 ;
 _lv = _lv + 70.0 ;
   _lq10 = pow( 3.0 , ( ( celsius - 20.0 ) / 10.0 ) ) ;
   if ( _li  == 0.0 ) {
     _la = .36 ;
     _lb = 22. ;
     _lc = 3. ;
     _lalp = _lq10 * _la * expM1 ( _threadargscomma_ _lb - _lv , _lc ) ;
     }
   else if ( _li  == 1.0 ) {
     _la = .1 ;
     _lb = - 10. ;
     _lc = 6. ;
     _lalp = _lq10 * _la * expM1 ( _threadargscomma_ _lv - _lb , _lc ) ;
     }
   else if ( _li  == 2.0 ) {
     _la = .02 ;
     _lb = 35. ;
     _lc = 10. ;
     _lalp = _lq10 * _la * expM1 ( _threadargscomma_ _lb - _lv , _lc ) ;
     }
   else {
     _la = .006 ;
     _lb = 40. ;
     _lc = 10. ;
     _lalp = _lq10 * _la * expM1 ( _threadargscomma_ _lb - _lv , _lc ) ;
     }
   
return _lalp;
 }
 
static void _hoc_alp(void) {
  double _r;
    _r =  alp (  *getarg(1) , *getarg(2) );
 hoc_retpushx(_r);
}
 
static double _npy_alp(Prop* _prop) {
    double _r{0.0};
    neuron::legacy::set_globals_from_prop(_prop, _ml_real, _ml, _iml);
  _ppvar = _nrn_mechanism_access_dparam(_prop);
 _r =  alp (  *getarg(1) , *getarg(2) );
 return(_r);
}
 
double bet (  double _lv , double _li ) {
   double _lbet;
 double _la , _lb , _lc , _lq10 ;
 _lv = _lv + 70.0 ;
   _lq10 = pow( 3.0 , ( ( celsius - 20.0 ) / 10.0 ) ) ;
   if ( _li  == 0.0 ) {
     _la = .4 ;
     _lb = 13. ;
     _lc = 20. ;
     _lbet = _lq10 * _la * expM1 ( _threadargscomma_ _lv - _lb , _lc ) ;
     }
   else if ( _li  == 1.0 ) {
     _la = 4.5 ;
     _lb = 45. ;
     _lc = 10. ;
     _lbet = _lq10 * _la / ( exp ( ( _lb - _lv ) / _lc ) + 1.0 ) ;
     }
   else if ( _li  == 2.0 ) {
     _la = .05 ;
     _lb = 10. ;
     _lc = 10. ;
     _lbet = _lq10 * _la * expM1 ( _threadargscomma_ _lv - _lb , _lc ) ;
     }
   else {
     _la = .09 ;
     _lb = - 25. ;
     _lc = 20. ;
     _lbet = _lq10 * _la * expM1 ( _threadargscomma_ _lv - _lb , _lc ) ;
     }
   
return _lbet;
 }
 
static void _hoc_bet(void) {
  double _r;
    _r =  bet (  *getarg(1) , *getarg(2) );
 hoc_retpushx(_r);
}
 
static double _npy_bet(Prop* _prop) {
    double _r{0.0};
    neuron::legacy::set_globals_from_prop(_prop, _ml_real, _ml, _iml);
  _ppvar = _nrn_mechanism_access_dparam(_prop);
 _r =  bet (  *getarg(1) , *getarg(2) );
 return(_r);
}
 
double expM1 (  double _lx , double _ly ) {
   double _lexpM1;
 if ( fabs ( _lx / _ly ) < 1e-6 ) {
     _lexpM1 = _ly * ( 1.0 - _lx / _ly / 2.0 ) ;
     }
   else {
     _lexpM1 = _lx / ( exp ( _lx / _ly ) - 1.0 ) ;
     }
   
return _lexpM1;
 }
 
static void _hoc_expM1(void) {
  double _r;
    _r =  expM1 (  *getarg(1) , *getarg(2) );
 hoc_retpushx(_r);
}
 
static double _npy_expM1(Prop* _prop) {
    double _r{0.0};
    neuron::legacy::set_globals_from_prop(_prop, _ml_real, _ml, _iml);
  _ppvar = _nrn_mechanism_access_dparam(_prop);
 _r =  expM1 (  *getarg(1) , *getarg(2) );
 return(_r);
}
 static double _mfac_mhnp, _tmin_mhnp;
 static void _check_mhnp();
 static void _check_mhnp() {
  static int _maktable=1; int _i, _j, _ix = 0;
  double _xi, _tmax;
  static double _sav_celsius;
  if (!usetable) {return;}
  if (_sav_celsius != celsius) { _maktable = 1;}
  if (_maktable) { double _x, _dx; _maktable=0;
   _tmin_mhnp =  - 100.0 ;
   _tmax =  100.0 ;
   _dx = (_tmax - _tmin_mhnp)/200.; _mfac_mhnp = 1./_dx;
   for (_i=0, _x=_tmin_mhnp; _i < 201; _x += _dx, _i++) {
    _f_mhnp(_x);
    for (_j = 0; _j < 4; _j++) { _t_inf[_j][_i] = inf[_j];
}    for (_j = 0; _j < 4; _j++) { _t_tau[_j][_i] = tau[_j];
}   }
   _sav_celsius = celsius;
  }
 }

 static int mhnp(double _lv){ _check_mhnp();
 _n_mhnp(_lv);
 return 0;
 }

 static void _n_mhnp(double _lv){ int _i, _j;
 double _xi, _theta;
 if (!usetable) {
 _f_mhnp(_lv); return; 
}
 _xi = _mfac_mhnp * (_lv - _tmin_mhnp);
 if (std::isnan(_xi)) {
  for (_j = 0; _j < 4; _j++) { inf[_j] = _xi;
}  for (_j = 0; _j < 4; _j++) { tau[_j] = _xi;
}  return;
 }
 if (_xi <= 0.) {
 for (_j = 0; _j < 4; _j++) { inf[_j] = _t_inf[_j][0];
} for (_j = 0; _j < 4; _j++) { tau[_j] = _t_tau[_j][0];
} return; }
 if (_xi >= 200.) {
 for (_j = 0; _j < 4; _j++) { inf[_j] = _t_inf[_j][200];
} for (_j = 0; _j < 4; _j++) { tau[_j] = _t_tau[_j][200];
} return; }
 _i = (int) _xi;
 _theta = _xi - (double)_i;
 for (_j = 0; _j < 4; _j++) {double *_t = _t_inf[_j]; inf[_j] = _t[_i] + _theta*(_t[_i+1] - _t[_i]);}
 for (_j = 0; _j < 4; _j++) {double *_t = _t_tau[_j]; tau[_j] = _t[_i] + _theta*(_t[_i+1] - _t[_i]);}
 }

 
static int  _f_mhnp (  double _lv ) {
   double _la , _lb ;
 {int  _li ;for ( _li = 0 ; _li <= 3 ; _li ++ ) {
     _la = alp ( _threadargscomma_ _lv , ((double) _li ) ) ;
     _lb = bet ( _threadargscomma_ _lv , ((double) _li ) ) ;
     tau [ _li ] = 1.0 / ( _la + _lb ) ;
     inf [ _li ] = _la / ( _la + _lb ) ;
     } }
    return 0; }
 
static void _hoc_mhnp(void) {
  double _r;
     _r = 1.;
 mhnp (  *getarg(1) );
 hoc_retpushx(_r);
}
 
static double _npy_mhnp(Prop* _prop) {
    double _r{0.0};
    neuron::legacy::set_globals_from_prop(_prop, _ml_real, _ml, _iml);
  _ppvar = _nrn_mechanism_access_dparam(_prop);
  _r = 1.;
 mhnp (  *getarg(1) );
 return(_r);
}
 
static int _ode_count(int _type){ return 4;}
 
static void _ode_spec(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type) {
      Node* _nd{};
  double _v{};
  int _cntml;
  _nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
  _ml = &_lmr;
  _cntml = _ml_arg->_nodecount;
  Datum *_thread{_ml_arg->_thread};
  double* _globals = nullptr;
  if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
  for (_iml = 0; _iml < _cntml; ++_iml) {
    _ppvar = _ml_arg->_pdata[_iml];
    _nd = _ml_arg->_nodelist[_iml];
    v = NODEV(_nd);
  nai = _ion_nai;
  nao = _ion_nao;
  ki = _ion_ki;
  ko = _ion_ko;
     _ode_spec1 ();
   }}
 
static void _ode_map(Prop* _prop, int _ieq, neuron::container::data_handle<double>* _pv, neuron::container::data_handle<double>* _pvdot, double* _atol, int _type) { 
  _ppvar = _nrn_mechanism_access_dparam(_prop);
  _cvode_ieq = _ieq;
  for (int _i=0; _i < 4; ++_i) {
    _pv[_i] = _nrn_mechanism_get_param_handle(_prop, _slist1[_i]);
    _pvdot[_i] = _nrn_mechanism_get_param_handle(_prop, _dlist1[_i]);
    _cvode_abstol(_atollist, _atol, _i);
  }
 }
 
static void _ode_matsol_instance1(_internalthreadargsproto_) {
 _ode_matsol1 ();
 }
 
static void _ode_matsol(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type) {
      Node* _nd{};
  double _v{};
  int _cntml;
  _nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
  _ml = &_lmr;
  _cntml = _ml_arg->_nodecount;
  Datum *_thread{_ml_arg->_thread};
  double* _globals = nullptr;
  if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
  for (_iml = 0; _iml < _cntml; ++_iml) {
    _ppvar = _ml_arg->_pdata[_iml];
    _nd = _ml_arg->_nodelist[_iml];
    v = NODEV(_nd);
  nai = _ion_nai;
  nao = _ion_nao;
  ki = _ion_ki;
  ko = _ion_ko;
 _ode_matsol_instance1(_threadargs_);
 }}

static void initmodel() {
  int _i; double _save;_ninits++;
 _save = t;
 t = 0.0;
{
  h = h0;
  m = m0;
  n = n0;
  p = p0;
 {
   mhnp ( _threadargscomma_ v * 1.0 ) ;
   m = inf [ 0 ] ;
   h = inf [ 1 ] ;
   n = inf [ 2 ] ;
   p = inf [ 3 ] ;
   }
  _sav_indep = t; t = _save;

}
}

static void nrn_init(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type){
Node *_nd; double _v; int* _ni; int _cntml;
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto* const _vec_v = _nt->node_voltage_storage();
_ml = &_lmr;
_ni = _ml_arg->_nodeindices;
_cntml = _ml_arg->_nodecount;
for (_iml = 0; _iml < _cntml; ++_iml) {
 _ppvar = _ml_arg->_pdata[_iml];
   _v = _vec_v[_ni[_iml]];
 v = _v;
  nai = _ion_nai;
  nao = _ion_nao;
  ki = _ion_ki;
  ko = _ion_ko;
 initmodel();
  }}

static double _nrn_current(double _v){double _current=0.;v=_v;{ {
   double _lghkna ;
 _lghkna = ghk ( _threadargscomma_ v , nai , nao ) ;
   ina = pnabar * m * m * h * _lghkna ;
   ip = ppbar * p * p * _lghkna ;
   ik = pkbar * n * n * ghk ( _threadargscomma_ v , ki , ko ) ;
   il = gl * ( v - el ) ;
   }
 _current += ina;
 _current += ik;
 _current += il;
 _current += ip;

} return _current;
}

static void nrn_cur(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type){
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto const _vec_rhs = _nt->node_rhs_storage();
auto const _vec_sav_rhs = _nt->node_sav_rhs_storage();
auto const _vec_v = _nt->node_voltage_storage();
Node *_nd; int* _ni; double _rhs, _v; int _cntml;
_ml = &_lmr;
_ni = _ml_arg->_nodeindices;
_cntml = _ml_arg->_nodecount;
for (_iml = 0; _iml < _cntml; ++_iml) {
 _ppvar = _ml_arg->_pdata[_iml];
   _v = _vec_v[_ni[_iml]];
  nai = _ion_nai;
  nao = _ion_nao;
  ki = _ion_ki;
  ko = _ion_ko;
 auto const _g_local = _nrn_current(_v + .001);
 	{ double _dik;
 double _dina;
  _dina = ina;
  _dik = ik;
 _rhs = _nrn_current(_v);
  _ion_dinadv += (_dina - ina)/.001 ;
  _ion_dikdv += (_dik - ik)/.001 ;
 	}
 _g = (_g_local - _rhs)/.001;
  _ion_ina += ina ;
  _ion_ik += ik ;
	 _vec_rhs[_ni[_iml]] -= _rhs;
 
}}

static void nrn_jacob(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type) {
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto const _vec_d = _nt->node_d_storage();
auto const _vec_sav_d = _nt->node_sav_d_storage();
auto* const _ml = &_lmr;
Node *_nd; int* _ni; int _iml, _cntml;
_ni = _ml_arg->_nodeindices;
_cntml = _ml_arg->_nodecount;
for (_iml = 0; _iml < _cntml; ++_iml) {
  _vec_d[_ni[_iml]] += _g;
 
}}

static void nrn_state(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type){
Node *_nd; double _v = 0.0; int* _ni; int _cntml;
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto* const _vec_v = _nt->node_voltage_storage();
_ml = &_lmr;
_ni = _ml_arg->_nodeindices;
_cntml = _ml_arg->_nodecount;
for (_iml = 0; _iml < _cntml; ++_iml) {
 _ppvar = _ml_arg->_pdata[_iml];
 _nd = _ml_arg->_nodelist[_iml];
   _v = _vec_v[_ni[_iml]];
 v=_v;
{
  nai = _ion_nai;
  nao = _ion_nao;
  ki = _ion_ki;
  ko = _ion_ko;
 { error =  states();
 if(error){
  std_cerr_stream << "at line 57 in file fh.mod:\n	LOCAL ghkna\n";
  std_cerr_stream << _ml << ' ' << _iml << '\n';
  abort_run(error);
}
 }  }}

}

static void terminal(){}

static void _initlists() {
 int _i; static int _first = 1;
  if (!_first) return;
 _slist1[0] = {m_columnindex, 0};  _dlist1[0] = {Dm_columnindex, 0};
 _slist1[1] = {h_columnindex, 0};  _dlist1[1] = {Dh_columnindex, 0};
 _slist1[2] = {n_columnindex, 0};  _dlist1[2] = {Dn_columnindex, 0};
 _slist1[3] = {p_columnindex, 0};  _dlist1[3] = {Dp_columnindex, 0};
  for (_i=0; _i < 4; _i++) {  _t_inf[_i] = makevector(201*sizeof(double)); }
  for (_i=0; _i < 4; _i++) {  _t_tau[_i] = makevector(201*sizeof(double)); }
_first = 0;
}

#if NMODL_TEXT
static void register_nmodl_text_and_filename(int mech_type) {
    const char* nmodl_filename = "/Users/averyjohnson/Downloads/Git/BME_417-Project-/estimsurvey/fh.mod";
    const char* nmodl_file_text = 
  "TITLE FH channel\n"
  ": Frankenhaeuser - Huxley channels for Xenopus\n"
  "\n"
  "NEURON {\n"
  "	SUFFIX fh\n"
  "	USEION na READ nai, nao WRITE ina\n"
  "	USEION k READ ki, ko WRITE ik\n"
  "	NONSPECIFIC_CURRENT il, ip\n"
  "	RANGE pnabar, pkbar, ppbar, gl, el, il, ip\n"
  "	GLOBAL inf,tau\n"
  "}\n"
  "\n"
  "\n"
  "UNITS {\n"
  "	(molar) = (/liter)\n"
  "	(mA) = (milliamp)\n"
  "	(mV) = (millivolt)\n"
  "	(mM) = (millimolar)\n"
  "	FARADAY = (faraday) (coulomb)\n"
  "	R = (k-mole) (joule/degC)\n"
  "}\n"
  "\n"
  "PARAMETER {\n"
  "	v (mV)\n"
  "	celsius (degC) : 20\n"
  "	pnabar=8e-3 (cm/s)\n"
  "	ppbar=.54e-3 (cm/s)\n"
  "	pkbar=1.2e-3 (cm/s)\n"
  "	nai (mM) : 13.74\n"
  "	nao (mM) : 114.5\n"
  "	ki (mM) : 120\n"
  "	ko (mM) : 2.5\n"
  "	gl=30.3e-3 (mho/cm2)\n"
  "	el = -69.74 (mV)\n"
  "}\n"
  "STATE {\n"
  "	m h n p\n"
  "}\n"
  "ASSIGNED {\n"
  "	ina (mA/cm2)\n"
  "	ik (mA/cm2)\n"
  "	ip (mA/cm2)\n"
  "	il (mA/cm2)\n"
  "	inf[4]\n"
  "	tau[4] (ms)\n"
  "}\n"
  "\n"
  "INITIAL {\n"
  "	mhnp(v*1(/mV))\n"
  "	m = inf[0]\n"
  "	h = inf[1]\n"
  "	n = inf[2]\n"
  "	p = inf[3]\n"
  "}\n"
  "\n"
  "BREAKPOINT {\n"
  "	LOCAL ghkna\n"
  "	SOLVE states METHOD cnexp\n"
  "	ghkna = ghk(v, nai, nao)\n"
  "	ina = pnabar*m*m*h*ghkna\n"
  "	ip = ppbar*p*p*ghkna\n"
  "	ik = pkbar*n*n*ghk(v, ki, ko)\n"
  "	il = gl*(v - el)\n"
  "}\n"
  "\n"
  "FUNCTION ghk(v(mV), ci(mM), co(mM)) (.001 coul/cm3) {\n"
  "	:assume a single charge\n"
  "	LOCAL z, eci, eco\n"
  "	z = (1e-3)*FARADAY*v/(R*(celsius+273.15))\n"
  "	eco = co*efun(z)\n"
  "	eci = ci*efun(-z)\n"
  "	ghk = (.001)*FARADAY*(eci - eco)\n"
  "}\n"
  "\n"
  "FUNCTION efun(z) {\n"
  "	if (fabs(z) < 1e-4) {\n"
  "		efun = 1 - z/2\n"
  "	}else{\n"
  "		efun = z/(exp(z) - 1)\n"
  "	}\n"
  "}\n"
  "\n"
  "DERIVATIVE states {	: exact when v held constant\n"
  "	mhnp(v*1(/mV))\n"
  "	m' = (inf[0] - m)/tau[0]\n"
  "	h' = (inf[1] - h)/tau[1]\n"
  "	n' = (inf[2] - n)/tau[2]\n"
  "	p' = (inf[3] - p)/tau[3]\n"
  "}\n"
  "\n"
  "UNITSOFF\n"
  "FUNCTION alp(v(mV),i) { LOCAL a,b,c,q10 :rest = -70  order m,h,n,p\n"
  "	v = v+70\n"
  "	q10 = 3^((celsius - 20)/10)\n"
  "	if (i==0) {\n"
  "		a=.36 b=22. c=3.\n"
  "		alp = q10*a*expM1(b - v, c)\n"
  "	}else if (i==1){\n"
  "		a=.1 b=-10. c=6.\n"
  "		alp = q10*a*expM1(v - b, c)\n"
  "	}else if (i==2){\n"
  "		a=.02 b= 35. c=10.\n"
  "		alp = q10*a*expM1(b - v, c)\n"
  "	}else{\n"
  "		a=.006 b= 40. c=10.\n"
  "		alp = q10*a*expM1(b - v , c)\n"
  "	}\n"
  "}\n"
  "\n"
  "FUNCTION bet(v,i) { LOCAL a,b,c,q10 :rest = -70  order m,h,n,p\n"
  "	v = v+70\n"
  "	q10 = 3^((celsius - 20)/10)\n"
  "	if (i==0) {\n"
  "		a=.4  b= 13.  c=20.\n"
  "		bet = q10*a*expM1(v - b, c)\n"
  "	}else if (i==1){\n"
  "		a=4.5  b= 45.  c=10.\n"
  "		bet = q10*a/(exp((b - v)/c) + 1)\n"
  "	}else if (i==2){\n"
  "		a=.05  b= 10.  c=10.\n"
  "		bet = q10*a*expM1(v - b, c)\n"
  "	}else{\n"
  "		a=.09 b= -25. c=20.\n"
  "		bet = q10*a*expM1(v - b, c)\n"
  "	}\n"
  "}\n"
  "\n"
  "FUNCTION expM1(x,y) {\n"
  "	if (fabs(x/y) < 1e-6) {\n"
  "		expM1 = y*(1 - x/y/2)\n"
  "	}else{\n"
  "		expM1 = x/(exp(x/y) - 1)\n"
  "	}\n"
  "}\n"
  "\n"
  "PROCEDURE mhnp(v) {LOCAL a, b :rest = -70\n"
  "	TABLE inf, tau DEPEND celsius FROM -100 TO 100 WITH 200\n"
  "	FROM i=0 TO 3 {\n"
  "		a = alp(v,i)  b=bet(v,i)\n"
  "		tau[i] = 1/(a + b)\n"
  "		inf[i] = a/(a + b)\n"
  "	}\n"
  "}\n"
  "UNITSON\n"
  ;
    hoc_reg_nmodl_filename(mech_type, nmodl_filename);
    hoc_reg_nmodl_text(mech_type, nmodl_file_text);
}
#endif
