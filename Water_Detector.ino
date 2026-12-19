#define WATER_LEVEL 3
#define LED 5
void setup() {
  // put your setup code here, to run once:
  pinMode(WATER_LEVEL,INPUT);
  pinMode(LED,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int wl = digitalRead(WATER_LEVEL);
  if(wl == HIGH){
    digitalWrite(LED,HIGH);
  }
  else{
    digitalWrite(LED,LOW);
  }
}
