#include "BetterButton.h"

int button1Pin = 25;
int button2Pin = 26;
int button3Pin = 27;
int button4Pin = 28;

BetterButton button1(button1Pin, 60);
BetterButton button2(button2Pin, 64);
BetterButton button3(button3Pin, 67);
BetterButton button4(button4Pin, 71);

void setup() {
  Serial.begin(9600);

  button1.pressHandler(onPress);
  button1.releaseHandler(onRelease);
  button2.pressHandler(onPress);
  button2.releaseHandler(onRelease);
  button3.pressHandler(onPress);
  button3.releaseHandler(onRelease);
  button4.pressHandler(onPress);
  button4.releaseHandler(onRelease);
}

void loop() {
  button1.process();
  button2.process();
  button3.process();  //???
  button4.process();  //???
}

void onPress(int val) {
  usbMIDI.sendNoteOn(val, 127, 1);
  Serial.println(" on");
}

void onRelease(int val) {
  usbMIDI.sendNoteOff(val, 0, 1);
  Serial.println(" off");
}
