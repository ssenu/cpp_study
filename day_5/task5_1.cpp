#include <iostream>
using namespace std;

// static : 정적 변수, 스택 영역이 아닌 데이터 영역에 저장됨으로, 함수가 끝나도 메모리에서 해제되지 않음.
// 일반 변수는 스택 영역에 저장되고, 함수가 종료되면 메모리에서 해제됨.

void func(){
    int a = 10;
    static int b = 10;

    a++; b++;

    cout <<"a : " << a << " , b : " << b << endl;
};

int main(){
    func();
    func();
    func();
    func();
    func();

    return 0;
}