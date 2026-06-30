#include <iostream>
using namespace std;

class character {
    public:
        character(){
            cout << "character 클래스 생성자" << endl;
        };
};

class monster {
    public:
        monster(){
            cout << "monster 클래스 생성자" << endl;
        };
};

class monster_a : public monster, character {
    private:
        int location[2];

    public:
        monster_a() : monster_a(10,10){
            cout << "monster_a 클래스 생성자" << endl;
        };

        monster_a(int x, int y) : location{x,y}{
            cout << "monster_a 클래스 생성자 (매개변수 추가)" << endl;
        }

        void show_location(){
            cout << "위치(" << location[0] << " , " << location[1] << ")" << endl;
        }
};

int main(){
    monster_a mon;
    mon.show_location();

    monster_a mon2(10,10);
    mon2.show_location();

    return 0;
}