/*#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;

    bool isPrime = true;
    for(int i = 2; i * i <= n; i++) {
        if(n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if(n < 2) {
        cout << n << " is not a prime number." << endl;
    }
    else if(isPrime) {
        cout << n << " is a prime number." << endl;
    }
    else {
        cout << n << " is not a prime number." << endl;
    }

    return 0;
}

//prime factorization of a number
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    for(int i = 2; n > 1; i++) {
        while(n % i == 0) {
            cout << i << " ";
            n = n / i;
        }
    }

    return 0;
}

// GCD
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    cout << "GCD is: " << a << endl;
    return 0;
}
*/
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    // Store original values
    int x = a;
    int y = b;

    // Calculate GCD
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    int gcd = a;

    // Calculate LCM
    int lcm = (x * y) / gcd;

    cout << "GCD is: " << gcd << endl;
    cout << "LCM is: " << lcm << endl;

    return 0;
}