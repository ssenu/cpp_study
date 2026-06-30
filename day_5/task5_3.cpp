#include <iostream>
using namespace std;

int main(){
    int a = 0;
    int b = 2;

    const int *ptr = &a; // *ptr 상수화, 포인터 변수가 가리키는 값을 상수화
    int *const ptr2 = &b; // ptr2 상수화, 포인터 변수 자체를 상수화

    a = 1;
    ptr = &b;

    cout << *ptr << endl;

    return 0;

}