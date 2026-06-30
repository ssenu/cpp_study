// 소멸자

#include <iostream>
using namespace std;

class character {
    public:
        character(){
            cout << "character 클래스 생성자" << endl;
        };

        ~character(){
            cout << "charactor 클래스 소멸자" << endl;
        };
};

class monster {
    public:
        monster(){
            cout << "moster 클래스 생성자" << endl;
        };
        virtual ~monster(){
            cout << "monster 클래스 소멸자" << endl;
        };
};

class monster_a : public monster, character {
    public:
        monster_a(){
            cout << "moster_a 클래스 생성자" << endl;
        };
        ~monster_a(){
            cout << "monster_a 클래스 소멸자" << endl;
        };
};

int main(){
    monster *forest_monster = new monster_a();
    delete forest_monster;

    return 0;
}