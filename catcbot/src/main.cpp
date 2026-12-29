#include <Arduino.h>  
#include <ESP32Servo.h>

Servo topLink;
Servo bottomLink;

const int topLinkPin = 13;
const int bottomLinkPin = 14;

const int minAngle = 0;
const int maxAngle = 180;

int topAngle = 90;
int bottomAnlge = 90;

// put function declarations here:

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

  topLink.attach(topLinkPin);
  bottomLink.attach(bottomLinkPin);

  topLink.write(topAngle);
  bottomLink.write(bottomAnlge);

  Serial.println("Set to home");
}

void loop() {

  if(Serial.available())
  {
    String input = Serial.readStringUntil('\n');
    input.trim();  
    
    if(input == "home")
    {
      topAngle = 90;
      bottomAnlge = 90;

      topLink.write(topAngle);
      bottomLink.write(bottomAnlge);
    }
    else if(input.startsWith("S"))
      {
        int servo = input.charAt(1) - '0';
        char direction = input.charAt(2);
        int change = (direction == '+') ? 1 : -1;
        
        if(servo == 1)
        {
          topAngle = constrain(topAngle + 1, minAngle, maxAngle);
          topLink.write(topAngle);
        }

        else if(servo == 2)
        {
          bottomAnlge = constrain(bottomAnlge + 1, minAngle, maxAngle);
          bottomLink.write(bottomAnlge);
        }
      }
    
  } 
}
