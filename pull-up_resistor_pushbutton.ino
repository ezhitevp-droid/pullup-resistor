#define pinLED 8
#define pinSWITCH 13
#define pinBTN 12

void setup()
{
  pinMode(pinLED,OUTPUT);
  pinMode(pinSWITCH,INPUT);
  pinMode(pinBTN,INPUT);
}

void loop()
{
  if(digitalRead(pinBTN)==0){
  	digitalWrite(pinLED,HIGH);	
    //delay(2000);
  }
  
  else{
  	digitalWrite(pinLED,LOW); 
    //delay(2000);
  } 
  
  
}
