#include <iostream>
#include <fstream>

using namespace std;

int main() {
    char name[8] = "Bhaskar";
    char name2[8];

    fstream fio;
    fio.open("../11-out.dat", ios::out);
    fio << name << endl;
    fio.close();

    fio.open("../11-out.dat", ios::in);
    fio >> name2;
    cout << name2 << "\n";
    fio.close();

    return 0;
} 