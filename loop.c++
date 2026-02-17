#include <iostream>
using namespace std; //เพิ่ม namespace จะได้ไม่ต้องเขียน std

int main() {
    //While Loop
    int x = 1;
    while (x<=3){
        cout << "Hello World: " << x << endl;
        x ++;
    }
    cout << "End While Loop" << endl;

    //For Loop
    int i;
    int num;
    cout << "Input Loop: ";
    cin >> num;
    for (i=1; i<=num; i++){
        cout << "Counting: " << i << endl;
    }
    cout << "End For Loop" << endl;

    //Do..While Loop
    int y = 1;
    do { //do ทำก่อน
        cout << "Count = " << y << endl;
        y++;
    } while (y <= 5); //while เช็ค
    cout << "End Do..While Loop" << endl;
}