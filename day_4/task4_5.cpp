#include <iostream>
using namespace std;

struct Person{
    string name;
    int age;
    float height;
    float weight;
};

void check_age(Person *_adult, int _count){
    for (int i=0; i <_count; i++){
        if (_adult[i].age >= 25){
            cout << "name : " << _adult[i].name << endl;
            cout << "age : " << _adult[i].age << endl;
            cout << "height : " << _adult[i].height << endl;
            cout << "weight : " << _adult[i].weight << endl << endl;
        }
    }
};

int main(){
    Person adult[3]={
        {"Park", 25, 178, 80},
        {"chan", 26, 180, 70},
        {"woo", 20, 190, 29}
    };

    check_age(adult, 3);

    return 0;
}