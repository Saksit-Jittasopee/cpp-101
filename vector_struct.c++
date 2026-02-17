#include <iostream>
#include <vector>
using namespace std; //เพิ่ม namespace จะได้ไม่ต้องเขียน std

//struct
struct student{
    student():name(""),age(0),status(false) {} //constructor เป็นค่าเริ่มต้น
    string name;
    int age;
    bool status;
};

int main() {
    //vector
    vector<int> score = {10, 20, 30, 40};
    cout << "Index 0: " << score.at(0) << endl; //index
    cout << "Size: " << score.size() << endl; //size
    score.push_back(50);
    cout << "Index 4 After Adding 50: " << score.at(4) << endl;
    for (int i=0; i < score.size(); i++){
        cout << "Score Each: " << score.at(i) << endl;
    }

    //struct
    student s1;
    student s2;
    s1.name = "Saksit";
    s1.age = 19;
    s1.status = true;
    s2.name = "Chanasorn";
    s2.age = 20;
    s2.status = true;
    cout << s1.name << endl;
    cout << s1.age << endl;
    cout << s1.status << endl;
    cout << s2.name << endl;
    cout << s2.age << endl;
    cout << s2.status << endl;

    //typealiases (typedef)
    typedef int lek; //กำหนด Data Type ในชื่อใหม่
    typedef string aksorn;
    lek number = 10;
    aksorn name = "KK";
    cout << "Using Typedef: " << number << endl;
    cout << "Using Typedef: " << name << endl;
    
}