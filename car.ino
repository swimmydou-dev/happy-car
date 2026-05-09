void setup() {
  // put your setup code here, to run once:

 pinMode(motor1A, OUTPUT);
  pinMode(motor1B, OUTPUT);

  pinMode(motor2A, OUTPUT);
  pinMode(motor2B, OUTPUT);

  pinMode(motor3A, OUTPUT);
  pinMode(motor3B, OUTPUT);

  pinMode(motor4A, OUTPUT);
  pinMode(motor4B, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:

  forward();

  delay(5000);

  backward();

  delay(5000);
}

void forward() {
  digitalWrite(motor1A, HIGH);
  digitalWrite(motor1B, LOW);

  digitalWrite(motor2A, HIGH);
  digitalWrite(motor2B, LOW);

  digitalWrite(motor3A, HIGH);
  digitalWrite(motor3B, LOW);

  digitalWrite(motor4A, HIGH);
  digitalWrite(motor4B, LOW);
}

void backward() {
  digitalWrite(motor1A, LOW);
  digitalWrite(motor1B, HIGH);

  digitalWrite(motor2A, LOW);
  digitalWrite(motor2B, HIGH);

  digitalWrite(motor3A, LOW);
  digitalWrite(motor3B, HIGH);

  digitalWrite(motor4A, LOW);
  digitalWrite(motor4B, HIGH);
}

