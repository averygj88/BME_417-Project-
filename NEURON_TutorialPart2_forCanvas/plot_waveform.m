data1_mV = load("wf_out_fiberD.txt");
% data2_mV = load("wf_out_fiberD_XpX.txt");

figure()
t=0:0.005:100-0.005;
plot(t,data1_mV*1e3);
% hold on;
% plot(t,data2_mV*1e3);
ylabel("Voltage (uV)")
xlabel("Time (ms)")
title("Extracellularly Recorded Waveform")
xlim([0,10])