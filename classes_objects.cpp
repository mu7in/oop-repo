#include<iostream>
#include<string>
using namespace std;

class teacher{
    public:
    //properties
    string name;
    string dept;
    string subject;
    double salary;

    //methods
    void changedept(string newdept){
        dept=newdept;
    }
};

int main(){
    teacher t1;
    teacher t2;
    t2.name="Muhsin";
    t2.subject="cpp";
    t2.dept="ice";
    t2.salary=30000;

    cout<<t2.name<<endl;
    return 0;
}

