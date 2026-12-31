#define DATA_PIN 23
#define CLOCK_PIN 18
#define LATCH_PIN 5
#define OE_PIN 19
#define DRIVER_COUNT1

void setup() {
  
  pinMode(DATA_PIN,OUTPUT);
  pinMode(CLOCK_PIN,OUTPUT);
  pinMode(LATCH_PIN,OUTPUT);
  pinMode(OE_PIN,OUTPUT);

  digitalWrite(OE_PIN,HIGH);
  digitalWrite(LATCH_PIN,HIGH);



}
 void setAllOutputs(bool state){
   digitalWrite(OE_PIN,HIGH);

 for(int i =0;i<DRIVERCOUNT;i++){
   for(int i =0;j<16,j++){
    digitalWrite(DATA_PIN, state ?, HIGH:LOW);
    digitalWrite(CLOCK_PIN,LOW);
    digitalWrite(CLOCK_PIN,HIGH);


   }
 }
  digitalWrite(LATCH_PIN,HIGH);
  delayMicroseconds(i);
  digitalWrite(LATCH_PIN,LOW);
  digitalWrite(OE_PIN,LOW);
}
void loop() {  

  setAllOutputs(true);
  delay(1000);

  setAllOutputs(false);
  delay(1000);  
  // put your main code here, to run repeatedly:

}
