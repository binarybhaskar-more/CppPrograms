// Question: Write a C++ program to demonstrate file and stream operations including
// opening and closing files, binary read() and write() functions, and detecting end of file.

#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    Student s1[2] = {{101, "Bhaskar", 94.5f}, {102, "Ayush", 88.0f}};

    ofstream out;
    out.open("students.dat", ios::out | ios::binary);
    out.write((char*)s1, sizeof(s1));
    out.close();
    cout << "Records written to file.\n";

    ifstream in;
    in.open("students.dat", ios::in | ios::binary);
    Student s2;
    while (in.read((char*)&s2, sizeof(s2))) {
        cout << "Roll: " << s2.roll << ", Name: " << s2.name << ", Marks: " << s2.marks << endl;
    }
    if (in.eof()) {
        cout << "End of file reached.\n";
    }
    in.close();

    return 0;
}
