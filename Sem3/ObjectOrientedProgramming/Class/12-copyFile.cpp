#include <iostream>
#include <fstream>

using namespace std;

int main() {
    fstream fin, fout;
    fin.open("../12-init.dat", ios::in);
    fout.open("../12-outCopy.dat", ios::out);

    while (fin) {
        char line[100];
        fin.getline(line, 100);
        if (fin) fout << line << endl;
    }

    fin.close();
    fout.close();
    return 0;
}