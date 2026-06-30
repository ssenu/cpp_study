#include <iostream>
#include <array>
using namespace std;

int main(){
    array<int, 5> myArray;

    myArray = {1,2,3,4,5};

    cout << "배열 출력: ";
    for (const int& element : myArray){
        cout << element << " ";
    }
    cout << endl;

    cout << "배열 크기: " << myArray.size() << endl;
    cout << "첫 번째 원소: " << myArray[0] << endl;
    myArray[1] = 10;

    cout << "변경된 배열 출력: ";
    for (const int& element : myArray){
        cout << element << " ";
    }
    cout << endl;

    return 0;
}