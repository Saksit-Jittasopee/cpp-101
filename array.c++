#include <iostream>
using namespace std; //เพิ่ม namespace จะได้ไม่ต้องเขียน std

int main() {
    //ชุดที่ 1 - Basic Array
    int index[] = {1, 2, 3};
    for (int i=0; i<=2; i++){
        cout << "This is index " << i << " value: " << index[i] << endl;
    }
    cout << "End For Program" << endl;
    
    int count = sizeof(index) / sizeof(int); //sizeof(int) = 4, index = 3, sizeof(index) = 4*3 = 12
    int x = 0;
    while (x < count){
        cout << "This is index " << x << " value: " << index[x] << endl;
        x++;
    }
    cout << "End While Program" << endl;

    int sum = 0;
    for (int y=0; y < count; y++){
        sum += index[y];
        cout << "Index: " << y << " value: " << index[y] << endl;
    }
    cout << "Total Sum: " << sum << endl;
    int average = sum / 2;
    cout << "Average: " << average << endl;
    cout << "End Program" << endl;


    //ชุดที่ 2 - forEach
    double score[] = {3.50, 3.25, 4.00, 3.45, 3.65};
    int i = 1;
    for (double number : score){ //forEach
        cout << "Person " << i << " Grade is: " << number << endl;
        i++;
    }

    //ชุดที่ 3 - 2 Dimensional Array
    int matrice[3][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    cout << "Middle Matrice: " << matrice[1][1] << endl;

    //ชุดที่ 4 - Nested Loop for 2D Array
    for (int i=0; i<=2; i++){ //Row ทำก่อนแล้วรอจนกว่า Column จะ False แล้วจะมาทำต่อ
        cout << "Matrices Row Number = " << i << endl;
        for (int j=0; j<=2; j++){ //Column ทำจนกว่าจะ False และจะกลับไป Row แล้วทำต่อ
            cout << "Matrices Number = " << matrice[i][j] << endl;
        }
    }


}