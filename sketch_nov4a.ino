  // Define the pins you are using
const int moistureSensorPin = A0; // Analog pin for the moisture sensor
const int relayPin = 7;           // Digital pin for the relay module

// Define a threshold value (you may need to adjust this)
const int dryThreshold = 500;

void setup() {
  // Set the relay pin as an output
  pinMode(relayPin, OUTPUT);
  
  // Initialize the serial monitor for debugging
  Serial.begin(9600);

  // Test the relay to ensure it's working
  Serial.println("Testing relay...");
  digitalWrite(relayPin, LOW);  // Turn on relay (if active-low)
  delay(2000);                   // Wait 2 seconds
  digitalWrite(relayPin, HIGH); // Turn off relay
  delay(2000);                   // Wait 2 seconds
  Serial.println("Relay test complete.");
}

void loop() {
  // Read the analog value from the moisture sensor
  int sensorValue = analogRead(moistureSensorPin);

  // Print the sensor value to the serial monitor for debugging
  Serial.print("Moisture sensor value: ");
  Serial.println(sensorValue);

  // Check if the soil is dry (sensor value is above the threshold)
  if (sensorValue > dryThreshold) {
    // Soil is dry, turn the motor ON by activating the relay
    digitalWrite(relayPin, LOW); // Note: Most relay modules are active LOW
    Serial.println("Soil is dry, motor ON");
  } else {
    // Soil is wet, turn the motor OFF
    digitalWrite(relayPin, HIGH); // Turn off the motor
    Serial.println("Soil is wet, motor OFF");
  }

  // Wait for a few seconds before the next reading
  delay(1000);  // Adjust this delay based on how often you want to check the moisture level
}