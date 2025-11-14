// Motor 1 - Base
int M1_IN1 = 2;
int M1_IN2 = 3;

// Motor 2 - Shoulder
int M2_IN1 = 4;
int M2_IN2 = 5;

// Motor 3 - Elbow
int M3_IN1 = 6;
int M3_IN2 = 7;

// Motor 4 - Gripper
int M4_IN1 = 8;
int M4_IN2 = 9;

void setup() {
  pinMode(M1_IN1, OUTPUT);
  pinMode(M1_IN2, OUTPUT);

  pinMode(M2_IN1, OUTPUT);
  pinMode(M2_IN2, OUTPUT);

  pinMode(M3_IN1, OUTPUT);
  pinMode(M3_IN2, OUTPUT);

  pinMode(M4_IN1, OUTPUT);
  pinMode(M4_IN2, OUTPUT);
}

// ------ Functions for each arm motor ------ //

// BASE rotation
void base_left() {
  digitalWrite(M1_IN1, HIGH);
  digitalWrite(M1_IN2, LOW);
}

void base_right() {
  digitalWrite(M1_IN1, LOW);
  digitalWrite(M1_IN2, HIGH);
}

void base_stop() {
  digitalWrite(M1_IN1, LOW);
  digitalWrite(M1_IN2, LOW);
}

// SHOULDER
void shoulder_up() {
  digitalWrite(M2_IN1, HIGH);
  digitalWrite(M2_IN2, LOW);
}

void shoulder_down() {
  digitalWrite(M2_IN1, LOW);
  digitalWrite(M2_IN2, HIGH);
}

void shoulder_stop() {
  digitalWrite(M2_IN1, LOW);
  digitalWrite(M2_IN2, LOW);
}

// ELBOW
void elbow_forward() {
  digitalWrite(M3_IN1, HIGH);
  digitalWrite(M3_IN2, LOW);
}

void elbow_backward() {
  digitalWrite(M3_IN1, LOW);
  digitalWrite(M3_IN2, HIGH);
}

void elbow_stop() {
  digitalWrite(M3_IN1, LOW);
  digitalWrite(M3_IN2, LOW);
}

// GRIPPER
void gripper_open() {
  digitalWrite(M4_IN1, HIGH);
  digitalWrite(M4_IN2, LOW);
}

void gripper_close() {
  digitalWrite(M4_IN1, LOW);
  digitalWrite(M4_IN2, HIGH);
}

void gripper_stop() {
  digitalWrite(M4_IN1, LOW);
  digitalWrite(M4_IN2, LOW);
}

void loop() {

  // Base movement
  base_left();
  delay(1500);
  base_stop();

  // Shoulder movement
  shoulder_up();
  delay(1500);
  shoulder_stop();

  // Elbow movement
  elbow_forward();
  delay(1500);
  elbow_stop();

  // Gripper
  gripper_open();
  delay(1000);
  gripper_close();
  delay(1000);
  gripper_stop();

}
