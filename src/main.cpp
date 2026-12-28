#include <Arduino.h>  
#include <ESP32Servo.h>

Servo topLink;
Servo bottomLink;

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  topLink.attach(13);

  int j=1;
  for(int i=90; 0<=i && i<=180; i+=j){
    
    topLink.write(i);
    delay(15);

    if(j==1 && i==180){
      j=-1;
    }
    if(j==-1 && i==0){
      break;
    }
  }
  topLink.write(90);
}

void loop() {
  // put your main code here, to run repeatedly:
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}