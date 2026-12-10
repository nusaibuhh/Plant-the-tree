#define IRpin 7      // IR 1: left / right
#define IRpin2 6     // IR 2: up / down
#define btnPin 2
#define ledPin 13

void setup() {
  Serial.begin(9600);
  pinMode(IRpin, INPUT);
  pinMode(IRpin2, INPUT);
  pinMode(btnPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  int ir  = digitalRead(IRpin);
  int ir2 = digitalRead(IRpin2);
  int btn = (digitalRead(btnPin) == HIGH) ? 1 : 0;   // pressed = 1

  // one line per reading, e.g. "0,1,0"
  Serial.print(ir);
  Serial.print(',');
  Serial.print(ir2);
  Serial.print(',');
  Serial.println(btn);

  digitalWrite(ledPin, btn);
  delay(30);
}
