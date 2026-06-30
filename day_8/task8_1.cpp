#include <iostream>
using namespace std;

class bank{
    private:
        int safe;

    public:
        bank();
        void user_counter(int _in, int _out);
};

bank::bank(){
    safe = 1000;
    cout << "최초 금고 : " << safe << endl;
    cout << endl;
}

void bank::user_counter(int _in, int _out){
    safe += _in;
    safe -= _out;

    cout << "입금 : " << _in << endl;
    cout << "출금 : " << _out << endl;
    cout << "금고 : " << safe << endl;
    cout << endl;
}

int main() {
    bank my_bank;

    int num;
    int money;

    while (1){
        cout << "입금 : 1 / 출금 : 2 / 거래종료 : 3" << endl;
        cout << "선택 : ";
        cin >> num;

        if (num == 1){
            cout << "입금 금액 : ";
            cin >> money;
            cout << endl;
            my_bank.user_counter(money, 0);
        }
        else if (num == 2){
            cout << "출금 금액 : ";
            cin >> money;
            cout << endl;
            my_bank.user_counter(0, money);
        }
        else if (num == 3){
            cout << "거래를 종료합니다." << endl << endl;
            break;
        }
        else{
            cout << "잘못된 접근입니다." << endl;
        }
    }


    return 0;
}