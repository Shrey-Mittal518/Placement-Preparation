/*#include <iostream>
#include <string>
using namespace std;
int main () {
    string name = "Shrey",branch = "Computer Science";
    int age = 21;
    double cgpa = 8.45;
    cout<<"Name : "<<name<<endl;
    cout<<"Age : "<<age<<endl;
    cout<<"Branch : "<<branch<<endl;
    cout<<"CGPA : "<<cgpa<<endl;
    return 0;
}
*/
#include <iostream>
#include <string>
using namespace std;
int main () {
    string name;
    int age;
    double cgpa;
    cout<<"Enter your name : ";
    getline(cin,name);
    cout<<"Enter your age : ";
    cin>>age;
    cout<<"Enter your CGPA : ";
    cin>>cgpa;
    cout<<"------Student Details------"<<endl;
    cout<<"Name : "<<name<<endl;
    cout<<"Age : "<<age<<endl;
    cout<<"CGPA : "<<cgpa<<endl;
    return 0;
}