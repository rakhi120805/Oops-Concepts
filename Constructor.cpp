#include<bits/stdc++.h>
using namespace std;
class Teachers{
    //Properties or attributes
    double salary;  //by default in cpp it private
    public:
    string name;
    string dept;
    string subject;

    // method or member functions

    void changeDept(string newDept){
        dept=newDept;
    }

    // If we want to access the private attributes we can make a method public and call it there then only we can use it
    // SETTER
    void setsalary(double s){
        salary=s;
    }
    // GETTER
    double getsalary(){
        return salary;
    }


    

};

int main(){
    Teachers t1;//call to constructor
    t1.name="Rakhi";
    t1.dept="HOD";
    t1.subject="Mathematics";
    // t1.salary=25000;       will return error because it is a private attribute
    t1.setsalary(25000);
    double salary=t1.getsalary();
    cout<<t1.name<<" "<<salary;

    return 0;
    
 
}