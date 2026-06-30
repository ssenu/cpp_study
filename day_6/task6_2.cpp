#include <iostream>
using namespace std;

int main(){
    int num;
    cout << "1~5 정수 입력 : ";
    cin >> num;

    switch (num){
        case 1:
            cout << "1입니다." << endl;
            cout << "1입니다." << endl;
            cout << "1입니다." << endl;
            break;
        case 2:
            cout << "2입니다." << endl;
        case 3:
            cout << "3입니다." << endl;
            cout << "case 2 break 안걸림" << endl;
            break;
        case 4:
            cout << "4입니다." << endl;
            break;
        case 5:
            cout << "5입니다." << endl;
            break;
        default:
            cout << "1~5 범위 밖" << endl;
            break; 
    }
}