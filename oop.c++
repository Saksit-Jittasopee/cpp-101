#include <iostream>
using namespace std; //เพิ่ม namespace จะได้ไม่ต้องเขียน std

class School {
private :
    string founder = "principle";
    string address = "nakorn pathom";
    // friend void showSchool(); //friend - เพื่อให้เข้าถึง private ได้ใน method void showSchool
    friend class Student;
public :
    static int count; //static สามารถเรียกใช้ได้ โดยไม่ต้องสร้าง object
};

class Student { //Class

private : //Access Modifier
    string name = "Null"; //Field, Attribute & Default
    int age = 0;
    bool status = false;
public : //Access Modifier
    
    Student(){ //Default Constructor Method เมื่อมีการสร้าง Object เปล่าๆจะแสดงนี้
        cout << "Create Empty Object" << endl; 
    }

    Student(string n, int a, bool s){ //Parameter Constructor เมื่อมีการสร้าง Object แบบกำหนด parameter จะแสดงนี้
        name = n;
        age = a;
        status = s;
        // School::count++;
        cout << "Create Object = " << name << " " << age << " " << status << endl; 
    }

    //Setter Method
    void setName(string n){
        name = n;
    }

    void setAge(int n){
        age = n;
    }

    void setStatus(bool n){
        status = n;
    }

    //Getter Method
    string getName(){
        return name;
    }

    int getAge(){
        return age;
    }

    bool getStatus(){
        return status;
    }

    void showData(){ //Method
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Student: " << status << endl;
    }

    virtual void about() = 0; //pure virtual method / overriding method / abstract method - method ที่ไม่มีการทำงาน (มีแค่ชื่อ ไม่มีโครงสร้างเพื่อให้คลาสลูก override เพื่อบอกการทำงาน)

    void showSchool(){ //สามารถใช้ private จาก School ได้ เพราะมี friend class
    School sc;
    cout << sc.founder << endl;
    cout << sc.address << endl;
}

};

//สืบทอด Student แบบ public
class IT : public Student {
    public: //Default Constructor ของ IT
        IT(){
           cout << "Create IT Object" << endl;
        }
        IT(string n, int a, bool s) : Student(n, a, s) { //Parameter Constructor ของ IT เรียกใช้งานจากของคลาส Student
            School::count++;
        }
        void showData(){ //Polymorphism - Method ชื่อเหมือนกันแต่กระบวนการทำงานต่าง | เรียกใช้ Method ของตัวเองที่เพิ่มเติมจากคลาส Student
        cout << "IT Department Info" << endl;
        cout << "Name: " << getName() << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Student: " << getStatus() << endl;
    }
        void about(){
            cout << "IT Employee" << endl;
        }
}; 

class Sale : public Student {
    public: //Default Constructor ของ Sale
        Sale(){
           cout << "Create Sale Object" << endl;
        }
        Sale(string n, int a, bool s) : Student(n, a, s) {
            School::count++;
        }
        void showData(){
        cout << "Sale Department Info" << endl;
        cout << "Name: " << getName() << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Student: " << getStatus() << endl;
    }
        void about(){
            cout << "Sale Employee" << endl;
        }
};

// void showSchool(){
//     School sc;
//     cout << sc.founder << endl;
//     cout << sc.address << endl;
// }

int School::count=0;
int main() {
    // Student std1; //Create Object
    // Student std2 ("John", 33, true); //Create Object with Parameter
    // std2.showData();
    // std1.name = "Saksit";
    // std1.age = 19;
    // std1.status = true;
    // cout << std1.name << endl;
    // cout << std1.age << endl;
    // cout << std1.status << endl;
    // std1.showData();
    
    // //Setter
    // std1.setName("Saksit");
    // std1.setAge(19);
    // std1.setStatus(true);
    
    // //Getter
    // cout << std1.getName() << endl;
    // cout << std1.getAge() << endl;
    // cout << std1.getStatus() << endl;

    //Inheritance
    IT it1 ("Kurt", 27, false); //Create Object with Parameter
    it1.showData();
    it1.about();
    // it1.Student::showData(); //ใช้ Method ของคลาสแม่
    // it1.setName("Kurt");
    // it1.setAge(27);
    // cout << it1.getName() << endl;
    // cout << it1.getAge() << endl;

    Sale sm1 ("Krist", 28, false);
    sm1.showData();
    sm1.about();
    // sm1.setName("Krist");
    // sm1.setAge(28);
    // cout << sm1.getName() << endl;
    // cout << sm1.getAge() << endl;

    //friend method
    // showSchool();
    // it1.showSchool();

    //static field
    cout << "Employee Total: " << School::count << endl;
}