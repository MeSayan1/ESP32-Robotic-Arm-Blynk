#define BLYNK_TEMPLATE_ID "TMPL3i2VhEN29" //Give your Blynk Template ID
#define BLYNK_TEMPLATE_NAME "Robotic Arm Controller"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN" // Give your Blynk Token for authentication 

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <ESP32Servo.h>

Servo servo1, servo2, servo3;

char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "Galaxy";
char pass[] = "sayan123";// give your hotspot password 

#define LED1 12
#define LED2 13
#define LED3 14
#define LED4 25
#define LED5 26

int servo1PosSaves[5] = {1,1,1,1,1};
int servo2PosSaves[5] = {1,1,1,1,1};
int servo3PosSaves[5] = {1,1,1,1,1};

int button1Presses = 0;
bool playing = false;

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, pass);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Blynk.begin(auth, ssid, pass);

  servo1.attach(18);
  servo2.attach(19);
  servo3.attach(21);

  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(LED4, OUTPUT);
  pinMode(LED5, OUTPUT);

  digitalWrite(LED1, LOW);
  digitalWrite(LED2, LOW);
  digitalWrite(LED3, LOW);
  digitalWrite(LED4, LOW);
  digitalWrite(LED5, LOW);
}

BLYNK_WRITE(V16) {
  int val = param.asInt();
  val = 150 - val;
  val = constrain(val, 0, 150);
  servo1.write(val);
}

BLYNK_WRITE(V14) {
  servo2.write(param.asInt());
}

BLYNK_WRITE(V15) {
  int val = param.asInt();
  val = constrain(val, 0, 100);
  servo3.write(val);
}

BLYNK_WRITE(V4) {
  if (param.asInt() == 1) {
    if (button1Presses < 5) {
      servo1PosSaves[button1Presses] = servo1.read();
      servo2PosSaves[button1Presses] = servo2.read();
      servo3PosSaves[button1Presses] = servo3.read();
      button1Presses++;

      switch (button1Presses) {
        case 1: digitalWrite(LED1, HIGH); Blynk.virtualWrite(V7, 255); break;
        case 2: digitalWrite(LED2, HIGH); Blynk.virtualWrite(V8, 255); break;
        case 3: digitalWrite(LED3, HIGH); Blynk.virtualWrite(V9, 255); break;
        case 4: digitalWrite(LED4, HIGH); Blynk.virtualWrite(V10, 255); break;
        case 5: digitalWrite(LED5, HIGH); Blynk.virtualWrite(V11, 255); break;
      }
    }
  }
}

BLYNK_WRITE(V5) {
  if (param.asInt() == 1 && !playing) {
    playing = true;

    for (int i = 0; i < button1Presses; i++) {
      servo1.write(servo1PosSaves[i]);
      servo2.write(servo2PosSaves[i]);
      servo3.write(servo3PosSaves[i]);
      delay(1000);
    }

    playing = false;
    Blynk.virtualWrite(V5, 0);
  }
}

BLYNK_WRITE(V6) {
  if (param.asInt() == 1) {
    for (int i = 0; i < 5; i++) {
      servo1PosSaves[i] = 0;
      servo2PosSaves[i] = 0;
      servo3PosSaves[i] = 0;
    }

    button1Presses = 0;

    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(LED3, LOW);
    digitalWrite(LED4, LOW);
    digitalWrite(LED5, LOW);

    Blynk.virtualWrite(V7, 0);
    Blynk.virtualWrite(V8, 0);
    Blynk.virtualWrite(V9, 0);
    Blynk.virtualWrite(V10, 0);
    Blynk.virtualWrite(V11, 0);

    delay(300);
    Blynk.virtualWrite(V6, 0);
  }
}

void loop() {
  Blynk.run();
}