const int RED_PIN = 11;
const int GREEN_PIN = 10;
const int BLUE_PIN = 9;

const int POT_PIN = A0;

void setup()
{
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
  
}

void loop()
{
  int potValue = analogRead(POT_PIN); //1023
  //1033/3
  
  int colourWheel = map(potValue, 0, 1023, 0, 767);
  
  
  int red, blue, green;
  
  if (colourWheel < 256) {
  	red = 255 - colourWheel;
    blue = 0;
    green = colourWheel;
  }
  
  else if ( colourWheel < 512) {
  	int step = colourWheel - 256;
    red = 0;
    green = 255 - step;
    blue = step;
  } 
  else {
  	int step = colourWheel = 512;
    red = step;
    green = 0;
    blue = 255 - step;
  }
  
  analogWrite(RED_PIN, red);
  analogWrite(GREEN_PIN, green);
  analogWrite(BLUE_PIN, blue);
}