
#define DECODE_SONY
#include <IRremote.hpp>
const int IRPin = 2;
const int ledPin = 12;
decode_results results;

void setup() 
{
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
  IrReceiver.begin(IRPin, ENABLE_LED_FEEDBACK);
}

void loop() 
{
  if (IrReceiver.decode())
  {
    delay(60);
    if(IrReceiver.decodedIRData.command == 0x1)
    {
      Serial.println("lim");
      digitalWrite(ledPin, HIGH);
    }
    else
    {
      digitalWrite(ledPin, LOW);
    }
    IrReceiver.resume();
  }
}
