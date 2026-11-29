const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 8;

long duration;
int distance;

void setup()
{
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
}

void loop()
{
  // Measure distance

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration * 0.034 / 2;

  // Show distance

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Too close to laptop

  if (distance < 35)
  {
    Serial.println("WARNING: Move Back Too Close!");

    tone(buzzerPin, 1000);
    delay(100);

    noTone(buzzerPin);
    delay(400);
  }
  else
  {
    noTone(buzzerPin);
    delay(500);
  }
}