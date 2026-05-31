/*
 * LAFVIN Tank Robot - Motor Test Sketch
 * 
 * This sketch tests the basic motor functionality.
 * It cycles through forward, backward, left turn, and right turn movements.
 * 
 * Hardware:
 * - Arduino UNO R3
 * - TB6612FGN Motor Driver
 * - 2x Gear Motors with caterpillar tracks
 * 
 * Pin Configuration:
 * - Motor A PWM: Pin 5
 * - Motor A Dir1: Pin 6
 * - Motor A Dir2: Pin 7
 * - Motor B PWM: Pin 10
 * - Motor B Dir1: Pin 11
 * - Motor B Dir2: Pin 12
 * - Motor Standby: Pin 13
 */

// Motor Control Pins
const int MOTOR_A_PWM = 5;    // Analog PWM Pin
const int MOTOR_A_DIR1 = 6;   // Direction Control 1
const int MOTOR_A_DIR2 = 7;   // Direction Control 2

const int MOTOR_B_PWM = 10;   // Analog PWM Pin
const int MOTOR_B_DIR1 = 11;  // Direction Control 1
const int MOTOR_B_DIR2 = 12;  // Direction Control 2

const int MOTOR_STBY = 13;    // Standby Pin (HIGH = Motors Enabled)

// Motor Speed (0-255)
const int MAX_SPEED = 200;    // Adjust for desired max speed
const int TEST_SPEED = 150;   // Speed for test movements

// Timing
const unsigned long MOVE_DURATION = 2000;  // 2 seconds per movement
const unsigned long STOP_DURATION = 500;   // 0.5 seconds stop between movements

void setup() {
  // Initialize Serial for debugging
  Serial.begin(9600);
  
  // Set all motor pins as OUTPUT
  pinMode(MOTOR_A_PWM, OUTPUT);
  pinMode(MOTOR_A_DIR1, OUTPUT);
  pinMode(MOTOR_A_DIR2, OUTPUT);
  
  pinMode(MOTOR_B_PWM, OUTPUT);
  pinMode(MOTOR_B_DIR1, OUTPUT);
  pinMode(MOTOR_B_DIR2, OUTPUT);
  
  pinMode(MOTOR_STBY, OUTPUT);
  
  // Enable motors (HIGH)
  digitalWrite(MOTOR_STBY, HIGH);
  
  // Stop all motors initially
  stopMotors();
  
  Serial.println("LAFVIN Tank Robot - Motor Test");
  Serial.println("================================");
  Serial.println("Motor Control Pins Initialized");
  Serial.println();
}

void loop() {
  // Test Sequence
  Serial.println("Testing Motor A...");
  motorA_Forward(TEST_SPEED);
  delay(MOVE_DURATION);
  stopMotors();
  delay(STOP_DURATION);
  
  Serial.println("Testing Motor B...");
  motorB_Forward(TEST_SPEED);
  delay(MOVE_DURATION);
  stopMotors();
  delay(STOP_DURATION);
  
  Serial.println("Forward Movement...");
  moveForward(TEST_SPEED);
  delay(MOVE_DURATION);
  stopMotors();
  delay(STOP_DURATION);
  
  Serial.println("Backward Movement...");
  moveBackward(TEST_SPEED);
  delay(MOVE_DURATION);
  stopMotors();
  delay(STOP_DURATION);
  
  Serial.println("Turning Left...");
  turnLeft(TEST_SPEED);
  delay(MOVE_DURATION);
  stopMotors();
  delay(STOP_DURATION);
  
  Serial.println("Turning Right...");
  turnRight(TEST_SPEED);
  delay(MOVE_DURATION);
  stopMotors();
  delay(STOP_DURATION);
  
  Serial.println("Test Sequence Complete. Restarting...");
  Serial.println();
}

// ===== Motor Control Functions =====

/**
 * Move Motor A Forward
 * @param speed: PWM value (0-255)
 */
void motorA_Forward(int speed) {
  digitalWrite(MOTOR_A_DIR1, HIGH);
  digitalWrite(MOTOR_A_DIR2, LOW);
  analogWrite(MOTOR_A_PWM, speed);
}

/**
 * Move Motor A Backward
 * @param speed: PWM value (0-255)
 */
void motorA_Backward(int speed) {
  digitalWrite(MOTOR_A_DIR1, LOW);
  digitalWrite(MOTOR_A_DIR2, HIGH);
  analogWrite(MOTOR_A_PWM, speed);
}

/**
 * Move Motor B Forward
 * @param speed: PWM value (0-255)
 */
void motorB_Forward(int speed) {
  digitalWrite(MOTOR_B_DIR1, HIGH);
  digitalWrite(MOTOR_B_DIR2, LOW);
  analogWrite(MOTOR_B_PWM, speed);
}

/**
 * Move Motor B Backward
 * @param speed: PWM value (0-255)
 */
void motorB_Backward(int speed) {
  digitalWrite(MOTOR_B_DIR1, LOW);
  digitalWrite(MOTOR_B_DIR2, HIGH);
  analogWrite(MOTOR_B_PWM, speed);
}

/**
 * Stop all motors
 */
void stopMotors() {
  analogWrite(MOTOR_A_PWM, 0);
  analogWrite(MOTOR_B_PWM, 0);
  Serial.println("Motors Stopped");
}

/**
 * Move Both Motors Forward (Forward Movement)
 * @param speed: PWM value (0-255)
 */
void moveForward(int speed) {
  motorA_Forward(speed);
  motorB_Forward(speed);
  Serial.print("Moving Forward at speed: ");
  Serial.println(speed);
}

/**
 * Move Both Motors Backward (Backward Movement)
 * @param speed: PWM value (0-255)
 */
void moveBackward(int speed) {
  motorA_Backward(speed);
  motorB_Backward(speed);
  Serial.print("Moving Backward at speed: ");
  Serial.println(speed);
}

/**
 * Turn Left (Motor A slower than Motor B)
 * @param speed: Base PWM value (0-255)
 */
void turnLeft(int speed) {
  motorA_Forward(speed / 2);      // Left motor slower
  motorB_Forward(speed);          // Right motor faster
  Serial.print("Turning Left at speed: ");
  Serial.println(speed);
}

/**
 * Turn Right (Motor B slower than Motor A)
 * @param speed: Base PWM value (0-255)
 */
void turnRight(int speed) {
  motorA_Forward(speed);          // Left motor faster
  motorB_Forward(speed / 2);      // Right motor slower
  Serial.print("Turning Right at speed: ");
  Serial.println(speed);
}

/**
 * Spin Clockwise (One motor forward, other backward)
 * @param speed: PWM value (0-255)
 */
void spinClockwise(int speed) {
  motorA_Forward(speed);
  motorB_Backward(speed);
  Serial.print("Spinning Clockwise at speed: ");
  Serial.println(speed);
}

/**
 * Spin Counter-Clockwise
 * @param speed: PWM value (0-255)
 */
void spinCounterClockwise(int speed) {
  motorA_Backward(speed);
  motorB_Forward(speed);
  Serial.print("Spinning Counter-Clockwise at speed: ");
  Serial.println(speed);
}
