#include <iostream>
using namespace std;

void change(int *_val){
    if (*_val > 0){
        *_val = -*_val;
    }
}


int main(){
    int a=3, b=-3;

    cout<<"a = " << a << endl;
    cout<<"b = " << b << endl;

    change(&a);
    change(&b);

    cout<<"change(a) = " << a << endl;
    cout<<"change(b) = " << b << endl;

    return 0;
}