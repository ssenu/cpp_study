// 퀵 정렬
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

template <typename T>
void print_vector_all(vector<T>& vec){
    for (typename vector<T>::iterator it = vec.begin(); it != vec.end(); it++){
        cout << *it << " ";
    }
    cout << endl;
}

int main(){
    vector<int> vec = {7,3,5,2,6,3,9,6,8,2,6,3,6,2,1,8,9,5};

    sort(vec.begin(), vec.end(), greater<int>());
    print_vector_all(vec);

    return 0;
}