int ledPin = 8;
char cmd;
void setup() {
  pinMode(ledPin,OUTPUT);
  Serial.begin(9600);
  Serial.println("Type 1 = ON, 0 = OFF");
}
void loop() {
  if (Serial.available() > 0) {
    cmd = Serial.read();
    if(cmd == '1') { 
      digitalWrite(ledPin,HIGH);
      Serial.println("LED ON");
    } else if(cmd == '0') {
      digitalWrite(ledPin, LOW);
      Serial.println("LED OFF");
    }
  }
}
