int switchState = 0;

void setup() {
  pinMode(5, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(2, INPUT);
}

void loop() {
  switchState = digitalRead(2);
  if (switchState == LOW) {
    // the button is not pressed
    digitalWrite(3, HIGH); // Green LED
    digitalWrite(4, LOW); // Yellow LED
    digitalWrite(5, LOW); // Red LED
  }
  else { //the button is pressed
    digitalWrite(3, LOW); // Green LED
    digitalWrite(4, LOW); // Yellow LED
    digitalWrite(5, HIGH); // Red LED
//red light on
    delay(250); // wait for a quarter second

    digitalWrite(3, LOW); // Green LED
    digitalWrite(4, HIGH); // Yellow LED
    digitalWrite(5, HIGH); // Red LED
//yellow & red light on
    delay(250); // wait for a quarter second
    digitalWrite(3, HIGH); // Green LED
    digitalWrite(4, HIGH); // Yellow LED
    digitalWrite(5, HIGH); // Red LED
// yellow& red & green light on
  delay(250); // wait for a quarter second

    digitalWrite(3, LOW); // Green LED
    digitalWrite(4, LOW); // Yellow LED
    digitalWrite(5, LOW); // Red LED

    delay(250); // wait for a quarter second
    digitalWrite(3, HIGH); // Green LED
    digitalWrite(4, HIGH); // Yellow LED
    digitalWrite(5, HIGH); // Red LED

      delay(250); // wait for a quarter second

    digitalWrite(3, LOW); // Green LED
    digitalWrite(4, LOW); // Yellow LED
    digitalWrite(5, LOW); // Red LED

    delay(250); // wait for a quarter second
    digitalWrite(3, HIGH); // Green LED
    digitalWrite(4, HIGH); // Yellow LED
    digitalWrite(5, HIGH); // Red LED

    delay (1000);
  // all three flash
  }
} //go back to the beginning of the loop
