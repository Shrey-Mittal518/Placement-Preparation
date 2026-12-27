#include <iostream>
using namespace std;
/*
int square(int num) {
    return num*num;
}
int main() {
    int number;
    cout<<"Enter a number :";
    cin>>number;
    int result=square(number);
    cout<<"Square of number is : "<<result<<endl;
    return 0;
}

int add(int a,int b) {
    return a+b;
}
int main() {
    int n1,n2;
    cout<<"Enter two numbers :";
    cin>>n1>>n2;
    int result=add(n1,n2);
    cout<<"Sum of two numbers is : "<<result<<endl;
    return 0;
}
*/
bool isEven(int num) {
    return num%2==0;
}
int main() {
    int n;
    cout<<"Enter a number :";
    cin>>n;
    if(isEven(n)) {
        cout<<n<<" is even number"<<endl;
    }
    else {
        cout<<n<<" is odd number"<<endl;
    }
    return 0;
}