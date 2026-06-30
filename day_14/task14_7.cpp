#include <iostream>
#include <set>
using namespace std;

int main(){
    multiset<int> myMultiset;

    myMultiset.insert(5);
    myMultiset.insert(2);
    myMultiset.insert(5);

    cout << "저장되어 있는 5의 개수: " << myMultiset.count(5) << endl;

    for (auto it = myMultiset.begin(); it != myMultiset.end(); ++it){
        cout << *it << " ";
    }
    cout << endl;

    cout << "Multiset 크기: " << myMultiset.size() << endl;

    return 0;
}