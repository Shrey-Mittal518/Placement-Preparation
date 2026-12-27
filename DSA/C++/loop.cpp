/*#include <iostream>
using namespace std;
int main () {
    int num;
    cout<<"Enter a number : ";
    cin>>num;
    for(int i=num;i>=1;i--) {
        cout<<i<<endl;
    }
    return 0;
}

    int num,sum=0;
    cout<<"Enter a number : ";
    cin>>num;
    for(int i=1;i<=num;i++) {
        cout<<i<<endl;
        sum+=i;
    }
    cout<<"Sum : "<<sum<<endl;
    return 0;
}

    int num;
    cout<<"Enter a number : ";
    cin>>num;
    for(int i=1;i<=10;i++) {
        cout<<num<<"x"<<i<<"="<<num*i<<endl;
    }
    return 0;
}
int num;
cout<<"Enter a number : ";
cin>>num;
int i=1;
while(i<=num) {
    cout<<i<<endl;
    i++;
}

#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int count = 0;
    num = abs(num);

    if(num == 0) {
        count = 1;
    }
    else {
        while(num > 0) {
            num = num / 10;
            count++;
        }
    }

    cout << "Number of digits: " << count << endl;
    return 0;
}

#include <iostream>
using namespace std;
int main () {
    int num,d,rev=0;
    cout<<"Enter a number : ";
    cin>>num;
    while(num>0) {
        d=num%10;
        num=num/10;
        rev=rev*10+d;
    }
    cout<<"Reversed number : "<<rev<<endl;
    return 0;
}
*/
#include <iostream>
using namespace std;
int main () {
    int num,fact=1,i;
    cout<<"Enter a number : ";
    cin>>num;
    for(i=1;i<=num;i++) {
        fact*=i;
    }
    cout<<"Factorial : "<<fact<<endl;
    return 0;
}
