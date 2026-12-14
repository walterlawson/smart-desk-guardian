// Smart Desk Guardian
// Measures distance and sends it to Node-RED
// Buzzer warns when distance is below 35 cm

const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 8;

long duration;
float distance;

void setup()
{
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // LED connected to pin 13
  pinMode(LED_BUILTIN, OUTPUT);
  digitalWrite(LED_BUILTIN, LOW);

  // Buzzer connected to pin 8
  pinMode(buzzerPin, OUTPUT);
  digitalWrite(buzzerPin, LOW);
}

void loop()
{
  // Check for LED commands from Node-RED
  if (Serial.available() > 0) {
    char command = Serial.read();

    if (command == '1') {
      digitalWrite(LED_BUILTIN, HIGH);
    }
    else if (command == '0') {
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
    digitalWrite(buzzerPin, LOW);
    delay(100);
    return;
  }

  // Calculate distance in centimetres
  distance = duration * 0.034 / 2;

  // Send distance to Node-RED
  Serial.println(distance);

  // Buzzer warning
  if (distance < 35) {
    digitalWrite(buzzerPin, HIGH);
  }
  else {
    digitalWrite(buzzerPin, LOW);
  }

  delay(100);
}
