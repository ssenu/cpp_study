#include <iostream>
using namespace std;

class bank {
    private:
        int safe;
        string bank_name;
    public:
        bank(string name) : bank_name(name) {
            safe = 0;
            cout << bank_name <<"bank 생성자" << endl;
        };
        ~bank(){ cout << "bank 소멸자" << endl;};
        void use_counter(int in, int out);
        void transfer_account(int safe);
        int get_safe(){ return safe;}
};

void bank::use_counter(int in, int out){
    safe += in;
    safe -= out;
    cout << bank_name << " 처리 - 입금: " << in << ", 출금: " << out << ", 총액: " << safe << endl;
};

void bank::transfer_account(int safe){
    this -> safe += safe;
    cout << this -> safe << endl;
}

int main() {
    bank rich_bank("부유한 은행"), global_bank("세계적 은행");
    rich_bank.use_counter(10,10);
    global_bank.use_counter(25,5);

    global_bank.transfer_account(rich_bank.get_safe());

    return 0;
}