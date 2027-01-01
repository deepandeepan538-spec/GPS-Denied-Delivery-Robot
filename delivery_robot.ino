const int IN1 = 26, IN2 = 27, IN3 = 14, IN4 = 13, TRIG = 5, ECHO = 18;
struct Step { char move; unsigned long ms; };
Step route[] = {{'F', 3000}, {'R', 600}, {'F', 2000}, {'L', 600}, {'F', 1500}};   // calibrate

void drive(char m) {
  int a = 0, b = 0, c = 0, d = 0;
  if (m == 'F') { a = 1; c = 1; }
  if (m == 'R') { a = 1; d = 1; }
  if (m == 'L') { b = 1; c = 1; }
  digitalWrite(IN1, a); digitalWrite(IN2, b); digitalWrite(IN3, c); digitalWrite(IN4, d);
}
bool blocked() {
  digitalWrite(TRIG, LOW); delayMicroseconds(2);
  digitalWrite(TRIG, HIGH); delayMicroseconds(10); digitalWrite(TRIG, LOW);
  long t = pulseIn(ECHO, HIGH, 25000);
  return t > 0 && t * 0.0343 / 2 < 20;
}
void setup() {
  for (int p : {IN1, IN2, IN3, IN4, TRIG}) pinMode(p, OUTPUT);
  pinMode(ECHO, INPUT);
  delay(3000);
  for (Step s : route) {
    unsigned long done = 0;
    while (done < s.ms) {
      if (s.move == 'F' && blocked()) { drive('S'); delay(100); continue; }
      unsigned long t = millis();
      drive(s.move); delay(50);
      done += millis() - t;
    }
    drive('S'); delay(300);
  }
}
void loop() {}
