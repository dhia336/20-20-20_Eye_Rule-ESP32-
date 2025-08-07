#define LED_PIN 4  // Built-in flash on ESP32-CAM 

void setup() {
  pinMode(LED_PIN, OUTPUT);

  // Blink LED for 20 seconds
  for (int i = 0; i < 22; i++) {
    digitalWrite(LED_PIN, HIGH);
    delay(500);
    digitalWrite(LED_PIN, LOW);
    delay(500);
  }
  digitalWrite(LED_PIN, HIGH);
  delay(2000);
  digitalWrite(LED_PIN, LOW);



  // Sleep for 20 minutes (20 * 60 * 1000000 microseconds)
  //esp_sleep_enable_timer_wakeup(10 * 1000000ULL); // 10 seconds for testing
  esp_sleep_enable_timer_wakeup(20 * 60 * 1000000ULL);
  esp_deep_sleep_start();
}

void loop() {
  ////////////////////////////////////////////////////////
}
