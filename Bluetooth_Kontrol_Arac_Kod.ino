/* Bluetooth Kontrollü Araç */
const int sol_enable = 11;  // ENABLE A       
const int sag_ileri = 13;     // INPUT 1
const int sag_geri =  12;     // INPUT 2
const int sol_ileri = 10;    // INPUT 3
const int sol_geri = 8;     // INPUT 4
const int sag_enable = 9;  // ENABLE B

void setup(){
 pinMode(sol_enable, OUTPUT);
 pinMode(sag_enable, OUTPUT);
 pinMode(sag_ileri, OUTPUT);
 pinMode(sag_geri, OUTPUT);
 pinMode(sol_ileri, OUTPUT);
 pinMode(sol_geri, OUTPUT);
 Serial.begin(9600); /* Seri haberlesme baslatildi */
}
  void loop(){
 
if (Serial.available() > 0) {
char gelen_veri = Serial.read();
Serial.println(gelen_veri);

if( gelen_veri == 'U' ) { // gelen_veri 'F' ise
/* araç ileri gitsin */
digitalWrite(sag_ileri, 1);
digitalWrite(sag_geri, 0);
digitalWrite(sol_ileri, 1);
digitalWrite(sol_geri, 0);
analogWrite(sag_enable, 255); // motor hızları 255 PWM
analogWrite(sol_enable, 255);
}

else if( gelen_veri == 'R' ) { // gelen_veri 'R' ise
/* araç sağa dönsün */
digitalWrite(sag_ileri, 0);
digitalWrite(sag_geri, 1);
digitalWrite(sol_ileri, 1);
digitalWrite(sol_geri, 0);
analogWrite(sag_enable, 100); // motor hızları 200 PWM
analogWrite(sol_enable, 100);
}

else if( gelen_veri == 'L' ) { // gelen_veri 'L' ise
/* araç sola dönsün */
digitalWrite(sag_ileri, 1);
digitalWrite(sag_geri, 0);
digitalWrite(sol_ileri, 0);
digitalWrite(sol_geri, 1);
analogWrite(sag_enable, 100); // motor hızları 200 PWM
analogWrite(sol_enable, 100);
}

else if( gelen_veri == 'D' ) { // gelen_veri 'B' ise
/* araç geri gitsin */
digitalWrite(sag_ileri, 0);
digitalWrite(sag_geri, 1);
digitalWrite(sol_ileri, 0);
digitalWrite(sol_geri, 1);
analogWrite(sag_enable, 125); // motor hızları 255 PWM
analogWrite(sol_enable, 125);
}

else if( gelen_veri == 'S' ) { // gelen_veri 'S' ise
/* araç dursun */
digitalWrite(sag_ileri, 0);
digitalWrite(sag_geri, 0);
digitalWrite(sol_ileri, 0);
digitalWrite(sol_geri, 0);
}
}
}
