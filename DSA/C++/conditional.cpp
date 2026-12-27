#include <iostream>
using namespace std;
int main () {
    /*
    int num;
    cout<<"Enter a number : ";
    cin>>num;
    if(num%2==0) {
        cout<<"Even Number"<<endl;
    }
    else {
        cout<<"Odd Number"<<endl;
    }
    return 0;
}

    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
   if(a == b && b == c) {
    cout << "All numbers are equal" << endl;
}
else if(a >= b && a >= c) {
    cout << "a is greatest" << endl;
}
else if(b >= a && b >= c) {
    cout << "b is greatest" << endl;
}
else {
    cout << "c is greatest" << endl;
}
return 0;
}
*/
double marks;
cout<<"Enter your marks : ";
cin>>marks;
if(marks>=40 && marks<=100) {
    cout<<"Pass"<<endl;
}
else if(marks>=0 && marks<=39) {
    cout<<"Fail"<<endl;
}
else {
    cout<<"Invalid marks"<<endl;
}
return 0;
}