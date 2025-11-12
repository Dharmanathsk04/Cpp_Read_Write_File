#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file;
    file.open("info.txt", ios::out);
    file << "C++ File Handling";
    file.close();

    file.open("info.txt", ios::in);
    string text;
    getline(file, text);
    cout << text;
    file.close();
}
