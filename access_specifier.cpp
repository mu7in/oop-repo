#include<iostream>
#include<string>
using namespace std;

class teacher{
    //properties
    private:
    double salary;

    public:
    string name;
    string dept;

    //methods
    void changedept(string newdept){
        dept=newdept;
    }
    //setter
    void setsalary(double s){
        salary=s;
    }
    //getter
    double getsalary(){
        return salary;
    }
};

int main(){
    teacher t1;
    t1.name="srini";
    t1.dept="ice";
    t1.changedept("cse");
    t1.setsalary(30000);

    cout<<t1.dept<<endl;
    cout<<t1.getsalary()<<endl;
    return 0;
}