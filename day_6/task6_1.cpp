#include <iostream>
using namespace std;

int main(){
    int num;

    cout << "정수 입력 : ";
    cin >> num;

    if (num > 0){
        cout << "입력한 수는 양수 입니다." << endl;
    }
    else if(num <0){
        cout << "입력한 수는 음수입니다." << endl;
    }
    else{
        cout << "0입니다" << endl;
    }
}