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
}

void loop()
{
  // Step 1: Send an ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Step 2: Measure how long the echo takes
  duration = pulseIn(echoPin, HIGH, 30000);

if (duration == 0) {
  delay(200);
  return;
}

  // Step 3: Convert time into distance (cm)
  distance = duration * 0.034 / 2;

  // Step 4: Send distance to Node-RED
  Serial.println(distance);

  // Take a reading every half second
  delay(200);
}