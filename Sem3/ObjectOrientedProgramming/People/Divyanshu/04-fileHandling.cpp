#include<iostream>
#include<fstream>

using namespace std;

int main()
{
    ofstream fout("../MENU");
    char name[20];
    float price;

    cout <<"enter the name  and price of 10 items";
    for(int i=0;i<3;i++)
    {
        cin>>name>>price;
        fout << name << " " << price << endl;
    }
    fout.close();
    return 0;
}
