// Smart Desk Guardian
// Measures distance and sends it to Node-RED

const int trigPin = 9;
const int echoPin = 10;

long duration;
float distance;

void setup()
{
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // The external LED is connected to pin 13
  pinMode(LED_BUILTIN, OUTPUT);
  digitalWrite(LED_BUILTIN, LOW);
}

void loop()
{
  // Check for LED commands from Node-RED
  if (Serial.available() > 0) {
    char command = Serial.read();

    if (command == '1') {
      digitalWrite(LED_BUILTIN, HIGH);
    } else if (command == '0') {
      digitalWrite(LED_BUILTIN, LOW);
    }
  }

  // Send an ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Wait up to 30 ms for an echo
  duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    delay(200);
    return;
  }

  // Calculate and send distance in centimetres
  distance = duration * 0.034 / 2;
  Serial.println(distance);

  delay(200);
}