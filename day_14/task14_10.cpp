#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    vector<int> numbers = { 7,5,9,1,3,5 };

    sort(numbers.begin(), numbers.end());

    int target;
    cout << "검색 숫자 입력: ";
    cin >> target;

    bool found = binary_search(numbers.begin(), numbers.end(), target);

    if(found){
        cout << "찾았습니다." << endl;
    }
    else{
        cout << "저장되어 있지 않습니다." << endl;
    }

    return 0;

}