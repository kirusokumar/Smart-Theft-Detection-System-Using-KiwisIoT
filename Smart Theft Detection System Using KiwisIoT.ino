#include <ESP8266WiFi.h>
#include <KiwisIoT.h>

#define PIR_PIN D5
#define VIBRATION_PIN D6
#define BUZZER_PIN D7

// WiFi credentials
const char* ssid = "Kiwis";
const char* pass = "Kiwis1234";

// KiwisIoT Topic ID
const char* topic = "dash_1795254260901";

KiwisIoT kiwisiot(ssid, pass, topic);

int lastStatus = -1;

void setup() {
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);
  pinMode(VIBRATION_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(BUZZER_PIN, LOW);

  kiwisiot.begin();

  Serial.println("Smart Theft Detection Started");
}

void loop() {
  kiwisiot.run();

  int motion = digitalRead(PIR_PIN);
  int vibration = digitalRead(VIBRATION_PIN);

  bool suspiciousActivity = (motion == HIGH || vibration == HIGH);

  if (suspiciousActivity) {
    digitalWrite(BUZZER_PIN, HIGH);

    if (lastStatus != 1) {
      Serial.println("ALERT: Suspicious Activity Detected!");

      kiwisiot.send("0", String(motion));
      kiwisiot.send("1", String(vibration));
      kiwisiot.send("2", "THEFT ALERT");

      lastStatus = 1;
    }
  }
  else {
    digitalWrite(BUZZER_PIN, LOW);

    if (lastStatus != 0) {
      Serial.println("System Normal");

      kiwisiot.send("0", "0");
      kiwisiot.send("1", "0");
      kiwisiot.send("2", "SYSTEM NORMAL");

      lastStatus = 0;
    }
  }

  delay(100);
}