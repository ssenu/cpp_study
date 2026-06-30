#include <iostream>
using namespace std;

int main(){
     int *pt_int_array = new int[5];

     for (int i=0; i<5; i++){
        pt_int_array[i] = i;
     }
     for (int i=0; i<5; i++){
        cout << pt_int_array[i] << endl;
     } 

     delete[] pt_int_array;

     return 0;
}