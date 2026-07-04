#include <iostream>
#include <string>

using namespace std;

int main(int argc, char ** argv) {
    string name;
    cout << "Silahkan inputkan nama Anda: ";
    getline(cin, name);
    cout << "Hello " << name << endl;

    return 0;
}