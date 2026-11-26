#include <iostream>
#include <fstream>

using namespace std;

int main() {
    char name[8] = "Bhaskar";
    char name2[8];

    ofstream fout("../10-out.dat");
    fout << name << endl;
    fout.close();

    ifstream fin("../10-out.dat");
    fin >> name2;
    cout << name2 << "\n";
    fin.close();

    return 0;
}