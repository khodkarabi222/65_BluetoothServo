#include <Servo.h>
#include <SoftwareSerial.h>

SoftwareSerial bt(2, 3);   // RX, TX
Servo servo;

void setup() {
  bt.begin(9600);
  servo.attach(9);

  servo.write(20); // زاویه اولیه امن
}

void loop() {
  if (bt.available()) {

    // خواندن کامل داده تا اینتر
    String data = bt.readStringUntil('\n');
    data.trim();   // حذف فاصله و اینتر اضافی

    // تبدیل متن به عدد
    int angle = data.toInt();

    // بررسی معتبر بودن عدد
    if (angle >= 20 && angle <= 160) {
      servo.write(angle);
    }
  }
}
