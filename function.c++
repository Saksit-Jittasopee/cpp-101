#include <iostream>
using namespace std; //เพิ่ม namespace จะได้ไม่ต้องเขียน std

enum ATM { 
    balance=1, //default = 0
    deposit=5,
    withdraw=8
};

//Function 1 Normal
void displayNumber(){
    for (int i=1; i<=10; i++){
        cout << "Display Number: " << i << endl;
    }
}

//Function 2 Return
string displayHello(){
    return "Hello World";
}

//Function 3 Parameter & Return
int calculateArea(int width, int height){
    int area = width * height;
    return area;
}

//Function 4 Default Parameter
string homeAddress(string name = "Boom", string country = "Thailand"){
    cout << "My name is " << name << endl;
    cout << "I'm from " << country << endl;
}

//Function Main หลักในการ run
int main() {
    displayNumber();
    cout << displayHello() << endl;
    int x;
    int y;
    cout << "Width is: ";
    cin >> x;
    cout << "Height is: ";
    cin >> y;
    cout << "Area is: " << calculateArea(x, y) << endl;
    homeAddress();

    //enum zone
    ATM choice = deposit;
    cout << "You selected service = " << choice << endl;

}