/*
  Switch avoid jitter

  Each time the input pin goes from LOW to HIGH (e.g. because of a push-button
  press), the output pin is toggled from LOW to HIGH or HIGH to LOW. There's a
  minimum delay between toggles to debounce the circuit (i.e. to ignore noise).

  The circuit:
  - LED attached from pin 13 to ground through 220 ohm resistor
  - pushbutton attached from pin 2 to Gnd 
  - 10 kilohm resistor attached from pin 2 to Vcc 5V ( this is not necessary we use internall pullup)

  - Note: On most Arduino boards, there is already an LED on the board connected
    to pin 13, so you don't need any extra components for this example.

*/

#include "Switch.h"

// constants won't change. They're used here to set pin numbers:
const int buttonPin = 2;  // the number of the pushbutton pin
const int ledPin = 13;    // the number of the LED pin

// Variables will change:
uint8_t ledState = HIGH;        // the current state of the output pin
uint8_t Index=0;
uint32_t LastTimeStamp=0;
uint32_t LastTimeStamp2=0;
#define SWITCH_ACTIVE (0)// 1 : Active high, 0: Active low 


void setup() {

  // switch with input pullup enabled, hence no need of external pullup resister on input pin
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
  Serial.println("Switch Debounce Test : ");

}

void loop() 
{

{
  if(SW1 == SMALL_TAP)
  {
    Serial.print(Index);
    Serial.print(" : ");
    Serial.println(" Switch Small tap ");
    Index++;
  }
  else if(SW1 == LONG_TAP)
  {
    Serial.print(Index);
    Serial.print(" : ");
    Serial.println(" Switch Long tap ");
    Index++;
  }
  else
  {
    Index=0;
  }

  SwitchDB_clear();// Clear switch states after usage
}
   
    // do every 10ms
    if((millis() - LastTimeStamp2) >= 10)
    {
        LastTimeStamp2 = millis() ;
        SwitchDB_cyclic();// sample switch every 10ms
    }

    // do every 200ms
    if((millis() - LastTimeStamp) >= 200)
    {
        LastTimeStamp = millis() ;

        // Toggle LED:
        ledState = 1-ledState;
        digitalWrite(ledPin, ledState);

        
    }

}
