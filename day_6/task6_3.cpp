#include <iostream>
using namespace std;

int main(){
    int i = 0;
    while (i<0){
        cout << "i<0 입니다." << endl;
        i++;
    }

    int j = 0;
    do {
        cout << "j<0 입니다." << endl;
        j++;
    } while (j < 0);

    return 0;
}