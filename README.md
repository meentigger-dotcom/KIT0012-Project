# KIT0012-Project
โครงงานรายวิชา CS2243  ระบบวัดสัญญาณ EMG ราคาประหยัด ด้วย EMG Sensor KIT0012 + Arduino Uno ส่งข้อมูลขึ้น Google Sheets และวิเคราะห์แนวโน้มความล้าด้วย Python

ปัญหาและที่มา
การประเมินความล้ากล้ามเนื้อในปัจจุบันอาศัยความรู้สึก/แบบสอบถาม
ทำให้ขาดข้อมูลเชิงปริมาณ โครงงานนี้จึงสร้างระบบวัดสัญญาณไฟฟ้า
กล้ามเนื้อ (EMG) ต้นทุนต่ำ เพื่อดูแนวโน้มการเกร็งและความล้า

⚙️ การทำงานของระบบ
 1. วัดสัญญาณ : อิเล็กโทรด 3 แผ่น → KIT0012 → A0 
 2. กรองสัญญาณ : Median → High-Pass → Rectify → Low-Pass → Baseline 
 3. แสดงผล : Serial Monitor / Plotter (115200 baud) 
 4. เก็บข้อมูล : Python (pySerial) → CSV 
 5. วิเคราะห์ : pandas + matplotlib / Google Colab 


 🔧 อุปกรณ์ (Hardware)
- EMG Sensor KIT0012 
- Arduino Uno
- แผ่นอิเล็กโทรด ECG 3 แผ่น + สาย snap
- คอมพิวเตอร์ (USB)


 💻 ซอฟต์แวร์ (Software)
- Arduino IDE 2.3.11 (C++)
- Python 3 + pyserial + pandas + matplotlib
- Excel / Google Colab
