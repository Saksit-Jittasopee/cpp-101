#include <iostream>
using namespace std; //เพิ่ม namespace จะได้ไม่ต้องเขียน std

int main() {
    //std - namespace | cout - แสดงผลข้อความ
    //std::cout << "Hello, World!\n";
    cout << "Hello, World!\n";
    cout << "Hello, Saksit" << endl;
    cout << "Hi, Boom \n";

    int number = 500;
    string word = "I love you.";
    const double PI = 3.14;

    cout << "The lucky number is " << number << endl;
    cout << word << endl;
    cout << "This will never be changed " << PI << endl;

    int num1 = 11, num2 = 5;
    cout << "11 + 5 = " << num1 + num2 << endl;
    cout << "11 - 5 = " << num1 - num2 << endl;
    cout << "11 * 5 = " << num1 * num2 << endl;
    cout << "11 / 5 = " << num1 / num2 << endl;
    cout << "11 % 5 = " << num1 % num2 << endl;
    
    bool result = num1 == num2;
    cout << "Result = " << result << endl; //1 - True, 0 - False

}