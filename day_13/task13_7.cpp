#include <iostream>
#include <string>
#include <filesystem>
#include <fstream>
using namespace std;

namespace fs = filesystem;

int main(){
    // 디렉터리 생성
    fs::create_directories("MyDirectory");

    // 파일 생성
    ofstream outFile("MyDirectory/myFile.txt");
    outFile << "Hello, Filesystem Library!" << endl;
    outFile.close();

    // 디렉터리 내의 파일 확인
    cout << "Files in myDirectory:\n";
    for (const fs::directory_entry& entry : fs::directory_iterator("MyDirectory")){
        if(entry.is_regular_file()) {
            cout << entry.path().filename() << endl;
        }
    }

    ifstream inFile("MyDirectory/myFile.txt");
    string line;
    while (getline(inFile, line)){
        cout << line << endl;
    }

    inFile.close();

    fs::remove_all("MyDirectory");

    return 0;
}

