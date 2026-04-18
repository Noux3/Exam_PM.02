const int LED = 9;
const int BUTTON = 2;

volatile boolean ledOn = false;
volatile boolean buttonPressed = false;

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
  
  Serial.begin(9600);
  Serial.println("System started with interrupt");
  
  attachInterrupt(digitalPinToInterrupt(BUTTON), onButtonPress, FALLING);
}

void onButtonPress() {
  buttonPressed = true;
}

void loop() {
  if (buttonPressed) {
    buttonPressed = false;
    ledOn = !ledOn;
    digitalWrite(LED, ledOn);
    
    Serial.println("Button pressed");
    
    if (ledOn) {
      Serial.println("LED ON");
    } else {
      Serial.println("LED OFF");
    }
  }
}