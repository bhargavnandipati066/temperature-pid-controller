
#include <PID_v1.h>

const int tempPin = A0;
const int relayPin = 9;

double Setpoint, Input, Output;
double Kp = 2.0, Ki = 5.0, Kd = 1.0;

PID myPID(&Input, &Output, &Setpoint, Kp, Ki, Kd, DIRECT);

void setup() {
  Serial.begin(9600);
  pinMode(relayPin, OUTPUT);
  Setpoint = 30.0;
  myPID.SetMode(AUTOMATIC);
}

void loop() {
  int rawValue = analogRead(tempPin);
  Input = (rawValue * 5.0 * 100.0) / 1024.0;

  myPID.Compute();

  if (Output > 128) {
    digitalWrite(relayPin, HIGH);
  } else {
    digitalWrite(relayPin, LOW);
  }

  Serial.print("Temp: "); Serial.print(Input); Serial.print(" °C | ");
  Serial.println(Output > 128 ? "Heater: ON" : "Heater: OFF");

  delay(1000);
}
