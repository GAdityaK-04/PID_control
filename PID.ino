float Ts, err, proportional, derivative; 
float integral = 0;
float prevMeasured = 0;
float measured = 0;  // initial condition, i.e. u(0)
float target = 20;   // target value

float tau = 0.5; // inertia constant: RC or inertia

unsigned long now;
unsigned long lastTime = 0;

float Kp = 1; 
float Ki = 2;
float Kd = 0.5;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  now = millis();
  if ((now - lastTime) >= 50) {
    Ts = (now - lastTime) / 1000.0;
    err = target - measured;

    integral = integral + (err * Ts);
    derivative = (prevMeasured - measured)/Ts;

    prevMeasured = measured;

    float val = (Kp * err) + (Ki * integral) + (Kd * derivative);
    float output = max(0.0, min(val, 22.0));
    measured = measured + (Ts/tau) * (output - measured);
    lastTime = now;

    Serial.println(output);
  }
}
