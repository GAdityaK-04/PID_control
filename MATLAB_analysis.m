% plotting the PID control measured values on different PID parameters.

A = table2array(PID_1_2_0);
B = table2array(PID_1_2_0_5);

figure;
plot(A(:,1), A(:,2), 'LineWidth', 1.5);
hold on;
plot(B(:,1), B(:,2), 'LineWidth', 1.5);
yline(20, 'LineWidth', 0.5);
legend('PID parameters: 1,2,0', 'PID parameters: 1,2,0.5', 'Target Value');