#include <iostream>
using namespace std; //เพิ่ม namespace จะได้ไม่ต้องเขียน std

//template - generic function
template <class T, class U> //T แทนที่ Data Type

// T showData(T value){ 
//     return value;
// }

T findMax(T num1, U num2){
    if (num1 > num2){
        return num1;
    } else {
        return num2;
    }
}

int main() {
    // cout << showData<int>(30) << endl;
    // cout << showData<string>("John") << endl;
    // cout << showData<bool>(true) << endl;
    // cout << showData<char>('A') << endl; //char ต้องเป็น single quote

    cout << findMax(10, 5) << endl;
    cout << findMax(4.75, 5) << endl;
}