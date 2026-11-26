#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    char name[30];
    float price;
    fstream fio;
    fio.open("../MENU",ios::out);
for(int i=0;i<3;i++)
    {
        cout<<"enter the name and price of item "<<i+1<<endl;
        cin>>name>>price;
        // fio
    }
}