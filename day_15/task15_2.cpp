#include <iostream>
#include <array>
using namespace std;

int main(){
    array<int, 15> numbers {7,2,5,3,6,1,9,0,8,4,5,6,3,7,8};

    for (int i=0; i<numbers.size(); i++){
        cout << numbers[i] << ", ";
    }
    cout << endl;

    for(auto &val : numbers){
        cout << val << ", ";
    }
    cout << endl;

    return 0;
}