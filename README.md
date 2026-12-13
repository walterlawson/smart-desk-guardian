# sensor-desk-guardian

Project Tier: Tier 2 (Target: 20/20)

1. Project Concept

Smart Desk Guardian is a project I built to help people become more aware of how close they sit to their computer screens. It uses an Arduino Uno and an ultrasonic sensor to measure distance.

When the distance falls below 35 cm, the system gives a warning using an LED. The readings are sent to Node-RED, where a dashboard displays live information to help users improve their sitting habits.

2. Tier 2 Features
Arduino Uno with ultrasonic distance sensor
USB serial communication with Node-RED
Live distance dashboard
Average distance calculation
Warning counter
SAFE / TOO CLOSE status
Manual LED control through the dashboard
Automatic LED warning below 35 cm
3. Live Statistics

My dashboard displays:

Current Distance: Shows the measured distance.
Average Distance: Calculates the average of the readings.
Warning Count: Tracks how many times the user gets too close.
Distance Status: Displays SAFE or TOO CLOSE based on the 35 cm threshold.
4. How to Run
Connect the Arduino Uno to the laptop using USB.
Open the Arduino sketch in Arduino IDE and upload it.
Start Node-RED and select the correct serial port at 9600 baud.
Open the dashboard to view the live readings.
Move closer or further from the sensor to test the warnings and LED controls.

Software used: Arduino IDE, Node-RED, node-red-node-serialport, Node-RED Dashboard, Tinkercad and GitHub Desktop.

5. Process and Reflection

I started by connecting the ultrasonic sensor to Arduino and testing the distance readings. After that, I connected it to Node-RED and created a dashboard with live statistics and LED controls.

My biggest challenge was getting Arduino and Node-RED to communicate properly. Sometimes the connection failed because the Serial Monitor was using the same port. I solved this by closing the Serial Monitor and checking the port settings.

I also updated my code to send cleaner distance readings. If I had more time, I would improve the automatic LED response time and add more dashboard features.

I used AI tools (Copilot) to help troubleshoot errors and understand parts of the code.