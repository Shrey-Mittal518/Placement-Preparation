#include <iostream>
#include <vector>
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
// bool isEven(int num) {
//     return num%2==0;
// }
// int main() {
//     int n;
//     cout<<"Enter a number :";
//     cin>>n;
//     if(isEven(n)) {
//         cout<<n<<" is even number"<<endl;
//     }
//     else {
//         cout<<n<<" is odd number"<<endl;
//     }
//     return 0;
// }

// int findlargest(int a, int b,int c) {
//     if(a>=b && a>=c) {
//         return a;
//     }
//     else if (b>=c) {
//         return b;
//     }
//     else {
//         return c;
//     }
// }
// int main () {
//     int x , y, z;
//     cout<<"Enter 3 numbers:";
//     cin>>x>>y>>z;
//     int max=findlargest(x,y,z);
//     cout<<"largest is :"<<max<<endl;
//     return 0;
// }

// void swap(int &x,int &y) {
//     int temp=x;
//     x=y;
//     y=temp;
// }
// int main() {
//     int a,b;
//     cout<<"Enter 2 numbers";
//     cin>>a>>b;
//     swap(a,b);
//     cout<<a<<b;
//     return 0;
// }
// void doubleElements(vector<int> &arr) {
//     for(int i=0;i<arr.size();i++) {
//         arr[i]=arr[i]*2;
//     }
// }
// int main() {
//     int n;
//     cin>>n;
//     vector<int> num(n);
//     for(int i=0;i<num.size();i++) {
//         cin>>num[i];
//     }
//     doubleElements(num);
//     for(int i = 0; i < num.size(); i++) {
//     cout << num[i] << " ";
//     }
//     return 0;
// }

int findLargest(vector<int> &arr) {
    int max=arr[0];
    for(int i=0;i<arr.size();i++) {
        if(max<arr[i]) {
            max=arr[i];
        }
    }
    return max;
}