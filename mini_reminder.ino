void setup() {
  pinMode(2, INPUT_PULLUP);
  pinMode(13, OUTPUT);
}

void loop() {
  if (digitalRead(2) == LOW) {   // button pressed
    delay(5000);                 // wait 5 seconds
    digitalWrite(13, HIGH);
    for (int i=0;i<3;i++){
    tone(8, 1000);               // beep
    delay(200);
    noTone(8);
    delay(200);
    }
    
    digitalWrite(13, LOW);
  }
}
