// ไฟล์นี้คือ lab 1 ศึกษาการทำงานของ built-in LED
// เรียนรู้การใช้งาน void setup() และ void loop()
// เรียนรู้การใช้งาน delay() และ digitalWrite() ร่วมกับคำสั่ง HIGH และ LOW

void setup() {
  // กำหนด ขา BUILTIN_LED เป็นฝั่ง OUTPUT
  pinMode(BUILTIN_LED, OUTPUT);
}
void loop() {
  digitalWrite(BUILTIN_LED, HIGH);    // เขียนคำสั่ง HIGH ไปยังขา BUILTIN_LED เพื่อจ่ายไฟไปยังขานี้
  delay(1000);                        // รอ 1 วินาที (หน่วยเป็น มิลิวินาที)
  digitalWrite(BUILTIN_LED, LOW);     // เขียนคำสั่ง LOW ไปยังขา BUILTIN_LED เพื่อหยุดจ่ายไฟไปยังขานี้
  delay(1000);                        // รอ 1 วินาที (หน่วยเป็น มิลิวินาที)
}
