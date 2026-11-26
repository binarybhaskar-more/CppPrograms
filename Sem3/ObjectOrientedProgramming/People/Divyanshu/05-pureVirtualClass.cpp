#include <iostream>
using namespace std;
class student {
    int rollno;
    char name[20];
    public:
    void getdata(){
        cout<<"enter rollno and name";
        cin>>rollno;
        cin>>name;
    }

    void putdata()
    {
        cout<<rollno<<endl;
        cout<<name;
    }
};
class marks:public student{
    int m1,m2,m3;
    public:
    void getmarks(){
        getdata();
        cout<<"enter marks of 3 subjects";
        cin>>m1>>m2>>m3;

    }
    void display(){
        cout<<"marks of 3 subjects are"<<m1<<", "<<m2<<", "<<m3;
        putdata();
        
    }
};

int main(){
    marks m;
    m.getmarks();
    m.display();
    return 0;

}