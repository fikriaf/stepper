#include <Stepper.h>

const int stepsPerRevolution = 2048; // 28BYJ-48: 2048 langkah per putaran penuh
Stepper myStepper(stepsPerRevolution, 8, 10, 9, 11);
// Catatan urutan: IN1, IN3, IN2, IN4 → sesuai library Stepper

void setup() {
  myStepper.setSpeed(10); // RPM
  Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();

    if (cmd.startsWith("R")) {
      int steps = cmd.substring(1).toInt();
      myStepper.step(steps);
    }
    else if (cmd.startsWith("L")) {
      int steps = cmd.substring(1).toInt();
      myStepper.step(-steps);
    }
  }
}
