#include <iostream>
using namespace std;

int main(){
    int int_value = 123;

    int *int_pt_value = &int_value;
    int **int_ptpt_value = &int_pt_value;
    int ***int_ptptpt_value = &int_ptpt_value;

    cout << int_ptptpt_value;
}