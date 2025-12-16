const int relaypin=7;

void setup() {
  Pin Mode(relaypin,  OUTPUT);
  digitalwrite(relaypin, HIGH);

}


void loop() {
  digitalwrite(relaypin, HIGH);

}

void loop(){
  digitalwrite(relaypin, LOW);
  delay(1000);
  digitalwrite (relaypin, HIGH);
  delay(1000);
 }
}