BIOMEDE/EECS 417 | Fall 2025 | NEURON and COMSOL tutorial
- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - 

0. Prepare MRGaxon.hoc for adding stimulation and recording code
	a. Comment out "Intracellular stimulation parameters" in MRGaxon.hoc (lines 26-28)
	b. Make topological parameters relative to axonnodes:
		paranodes1=(axonnodes-1)*2
		paranodes2=(axonnodes-1)*2
		axoninter=(axonnodes-1)*6
		axontotal=axonnodes+paranodes1+paranodes2+axoninter
	c. Block comment out/remove "intracellular stimulus" and beyond (line 142 to end)

1. Create NEURON Section XYZ coordinate file
	a. Add code from define_geometry.hoc to MRGaxon.hoc after initialize() (after line 141)
	b. Set fiberD in MRGaxon.hoc (and update output file name)
	b. Run MRGaxon.hoc to generate XYZcoordinates_fiberD.txt

2. Use XYZ coordinate file in COMSOL to create extracellular voltage profile solution
	a. Load XYZcoordinates.txt into Results > Export > Data1 in COMSOL model with appropriate electrode
	b. Export solution as XYZVsolution_stim_fiberD.txt OR XYZVsolution_rec_fiberD.txt, depending on electrode
	b. If necessary, transfer new .txt file to your local machine

3. Extracellular Stimulation:
	a. Add code from extracellular_stimulation_MRG_axon.hoc to MRGaxon.hoc
	b. Run mosinit.hoc to execute
	b. Output is activation threshold for given fiberD

4. Extracellular Recording:
	a. Add code from extracellular_recording_MRG_axon.hoc to MRGaxon.hoc
	b. Run mosinit.hoc to execute
	c. Use plot_waveform.m to plot recorded voltage data
	b. Output is waveform for given fiberD

