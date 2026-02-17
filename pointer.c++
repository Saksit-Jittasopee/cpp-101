#include <iostream>
using namespace std; //เพิ่ม namespace จะได้ไม่ต้องเขียน std

int main() { 
        int number = 10;
        int *p1 = &number; //pointer เก็บ address ของตัวแปร
        cout << "value = " << number << endl; 
        cout << "address = " << &number << endl; 
        cout << "pointer value = " << *p1 << endl;
        cout << "pointer address = " << p1 << endl; 
}