int peakValueT3 = 0;
int peakValueT4 = 0;
int threshold = 300000;
int noise = 6000;
int count3 = 0;
int count4 = 0;

void setup() {
  Serial.begin(9600);
  delay(1000);
}

void loop() {
  int sensorT3 = touchRead(T3);
  int sensorT4 = touchRead(T4);
  // Serial.print(sensorT3);
  // Serial.print(" ");
  // Serial.println(sensorT4);


  // --- T3 peak tracking ---
  if (sensorT3 > peakValueT3) {
    peakValueT3 = sensorT3;
  }
  if (sensorT3 <= threshold - noise) {
    if (peakValueT3 > threshold + noise) {
      count3++;
      // Serial.print("T3:");
      // Serial.println(peakValueT3);
      peakValueT3 = 0;
      Serial.print(count3);
      Serial.print(" ");
      Serial.println(count4);
    }
  }

  // --- T4 peak tracking ---
  if (sensorT4 > peakValueT4) {
    peakValueT4 = sensorT4;
  }
  if (sensorT4 <= threshold - noise) {
    if (peakValueT4 > threshold + noise) {
      count4++;
      // Serial.print("T4:");
      // Serial.println(peakValueT4);
      peakValueT4 = 0;
      Serial.print(count3);
      Serial.print(" ");
      Serial.println(count4);
    }
  }
  // Serial.print(count3);
  // Serial.print(" ");
  // Serial.println(count4);

  delay(10);
}