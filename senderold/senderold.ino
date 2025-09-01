#include <IRremote.h>
int const button = 2;
int const IRPin = 3;
IRsend irsend;
void setup() 
{
  Serial.begin(9600);
  pinMode(button, INPUT);
}

void loop() 
{
  if (digitalRead(button) == HIGH)
  {
    Serial.println("liam");
    unsigned long tData = 0x1;
    irsend.sendSony(tData, 16);
    delay(50);
  }
  if (digitalRead(button) == LOW)
  {
    unsigned long tData = 0x0;
    irsend.sendSony(tData, 16);
    delay(50);
  }
}
