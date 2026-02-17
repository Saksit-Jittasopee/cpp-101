#include <iostream>
using namespace std; //เพิ่ม namespace จะได้ไม่ต้องเขียน std

int main() {
    int x, y;
    string name;
    cout << "Input First Number: ";
    cin >> x;
    cout << "Input Second Number: ";
    cin >> y;
    cout << "Input your name: ";
    cin >> name;
    int result = x + y;
    cout << "Result = " << result << endl;
    cout << "My name is " << name << endl;

    if (result >= 50){
        cout << "I'm Amazing" << endl;
    } else if (result >= 25 && result < 50){
        cout << "I'm Good" << endl;
    } else {
        cout << "I'm Bad" << endl;
    }

    string answer = (result >= 50) ? "passed" : "not passed";
    cout << answer << endl;

    int service;
    cout << "Input Number of Service (1-2-3-4): ";
    cin >> service;
    switch (service){
        case 1:case 3: //case หลายเงื่อนไข
            cout << "Create an account" << endl;
            cout << "Completed" << endl;
            break;
        case 2:case 4:
            cout << "Log-In" << endl;
            cout << "Completed" << endl;
            break;
        default:
            cout << "None Above" << endl;
            cout << "Cancelled" << endl;
            break;
    }

    string fname = "Saksit"; 
    string lname = "Jittasopee";
    string nickname = "Boom";
    string fullname = fname + lname;
    cout << fname[0] <<endl; //String ใช้ index ในการหาได้ แบบ Array
    cout << fullname <<endl; //String สามารถต่อกันได้ (same)
    cout << fname.append(lname) <<endl; //append เพิ่ม/ต่อ (same)
    cout << fname.length() <<endl; //length ความยาว
    cout << fname.empty() <<endl; //เช็คค่าว่าง 0 = ไม่ว่าง, 1 = ว่าง
    cout << fname.compare(lname) <<endl; //เปรียบเทียบ 0 = เท่ากัน, 1 = ไม่เท่ากัน
    cout << nickname.insert(4, "Bie") <<endl; //insert แทรกข้อความเข้าไป
    cout << nickname.replace(0, 4, "Sugus") <<endl; //แทนที่ข้อความ
    if (fname == lname){
        cout << "Same Name" << endl;
    } else {
        cout << "Different Name" << endl;
    }

}