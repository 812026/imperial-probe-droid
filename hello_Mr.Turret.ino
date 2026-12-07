#include <Servo.h>

const int trigPin = 9;
const int echoPin = 10;
const int servoPin = 11;
const int ledPin = 13;
const int buzzerPin = 8; 

const int discoveryRangeCm = 10; // Light LED when a target enters 10 cm

Servo scannerServo;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  Serial.begin(9600);
  scannerServo.attach(servoPin);
  scannerServo.write(90); // Start centered at 90 degrees
  delay(500);
}

void loop() {
  for (int angle = 45; angle <= 135; angle += 2) {
    scanAngle(angle);
  }

  for (int angle = 45; angle >= 135; angle -= 2) {
    scanAngle(angle);
  }
}

void scanAngle(int angle) {
  scannerServo.write(angle);
  delay(30); // Allow smooth positioning before reading

  int distanceCm = readDistanceCm();

  if (distanceCm > 0 && distanceCm <= discoveryRangeCm) {
    digitalWrite(ledPin, HIGH);
    tone(buzzerPin, 1200, 120); // beep when object is within 10 cm
  } else {
    digitalWrite(ledPin, LOW);
    noTone(buzzerPin); // stay quiet when outside 10 cm
  }

  Serial.print("Angle: ");
  Serial.print(angle);
  Serial.print(" deg | Distance: ");
  if (distanceCm == 0) {
    Serial.println("Open space ahead");
  } else {
    Serial.print(distanceCm);
    Serial.println(" cm");
  }
}

int readDistanceCm() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long pulseDuration = pulseIn(echoPin, HIGH, 25000);
  if (pulseDuration == 0) return 0;

  return pulseDuration * 0.034 / 2;
}