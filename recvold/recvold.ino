#include <IRremote.h>
int IRPin = 3;
int led = 12;
IRrecv irrecv(IRPin);
decode_results results;
void setup() 
{
  pinMode(led, OUTPUT);
  Serial.begin(9600);
  irrecv.enableIRIn();
}

void loop() 
{
  if(irrecv.decode(&results))
  {
    Serial.println("lim");
    delay(60);
    if(results.value == 0x1)
    {
      Serial.println("lm");
      digitalWrite(led, HIGH);
    }
    else
    {
      Serial.println("l");
      digitalWrite(led, LOW);
    }
    irrecv.resume();
  }
}
