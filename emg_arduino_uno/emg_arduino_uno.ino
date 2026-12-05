// =========================================================================
// ไฟล์: emg_arduino_uno.ino (สำหรับอัปโหลดลงบอร์ด Arduino Uno R3)
// การต่อสายเซนเซอร์ EMG (KIT0012):
//   - GND -> GND ของ Arduino
//   - +Vs -> 5V ของ Arduino
//   - -Vs -> GND ของ Arduino
//   - SIG -> A0 ของ Arduino
// =========================================================================

const int emgPin = A0;

// ตั้งค่าการกรอง Noise (Moving Average 10 จุด)
const int numReadings = 10;
int readings[numReadings];
int readIndex = 0;
long total = 0;

// ตัดสัญญาณรบกวนพื้นฐานตอนกล้ามเนื้อพักให้เป็น 0 (ปรับเพิ่ม/ลดได้)
const int noiseThreshold = 30;

void setup() {
  Serial.begin(115200);
  for (int i = 0; i < numReadings; i++) {
    readings[i] = 0;
  }
}

void loop() {
  // 1. อ่านค่าและคำนวณ Moving Average
  total = total - readings[readIndex];
  int rawEMG = analogRead(emgPin);
  readings[readIndex] = rawEMG;
  total = total + readings[readIndex];

  readIndex = (readIndex + 1) % numReadings;
  int avgEMG = total / numReadings;

  // 2. ตัด Noise พื้นฐาน (Noise Gate)
  int filteredEMG = (avgEMG > noiseThreshold) ? avgEMG : 0;

  // 3. ส่งเฉพาะตัวเลขที่กรองแล้วออกทางสาย USB (1 ค่าต่อบรรทัด)
  Serial.println(filteredEMG);

  // หน่วงเวลา 10ms = เก็บข้อมูล 100 ครั้งต่อวินาที (100 Hz)
  delay(10);
}
