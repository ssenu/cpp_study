#include <iostream>
using namespace std;

void swap(int &ref_a, int &ref_b){
    cout << "[swap func] before swap, ref_a: " << ref_a << " ref_b: " << ref_b << endl;

    int temp = ref_a;
    ref_a = ref_b;
    ref_b = temp;

    cout << "[swap func] after swap, ref_a: " << ref_a << " ref_b: " << ref_b << endl;
}

int main(){
    int a = 5;
    int b = 10;

    int &c = a;
    c = 20;

    cout << "[main] before swap, ref_a: " << a << " ref_b: " << b << endl << endl;

    swap(a,b);

    cout << endl << "[main] after swap, ref_a: " << a << " ref_b: " << b << endl;
 
    return 0;
}