#include <iostream>
#include <string>
using namespace std;
/*
int main () {
    string str;
    cout<<"Enter a string :";
    getline(cin,str);
    cout<<"String is : "<<str<<endl;
    cout<<"Length of string is : "<<str.length()<<endl;
    return 0;
}

int main () {
    string str;
    cout<<"Enter a string :";
    getline(cin,str);
    cout<<"String is : "<<str<<endl;
    for(int i=0,j=str.length()-1;i<str.length()/2;i++,j--) {
        swap(str[i],str[j]);
    }
    cout<<"Reversed string is : "<<str<<endl;
    return 0;
}

int main () {
    string str;
    cout<<"Enter a string :";
    getline(cin,str);
    cout<<"String is : "<<str<<endl;
    for(int i=0,j=str.length()-1;i<str.length()/2;i++,j--) {
        if(str[i]!=str[j]) {
            cout<<"String is not palindrome."<<endl;
            return 0;
        }
    }
    cout<<"String is palindrome. "<<str<<endl;
    return 0;
}


int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    int n = str.length();

    for (int i = 0; i < n; i++) {
        bool alreadyCounted = false;

        // Check whether this character appeared earlier
        for (int j = 0; j < i; j++) {
            if (str[i] == str[j]) {
                alreadyCounted = true;
                break;
            }
        }

        if (alreadyCounted) {
            continue;
        }

        // Count occurrences of the current character
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (str[i] == str[j]) {
                count++;
            }
        }

        cout << str[i] << ": " << count << endl;
    }

    return 0;
}
*/
// #include <iostream>
// #include <string>
// #include <cctype>
// using namespace std;

// int main() {
//     string str;
//     cout << "Enter a string: ";
//     getline(cin, str);

//     int vowels = 0, consonants = 0;

//     for (int i = 0; i < str.length(); i++) {
//         char ch = tolower(str[i]);

//         if (isalpha(ch)) {
//             if (ch == 'a' || ch == 'e' || ch == 'i' ||
//                 ch == 'o' || ch == 'u') {
//                 vowels++;
//             }
//             else {
//                 consonants++;
//             }
//         }
//     }

//     cout << "Vowels: " << vowels << endl;
//     cout << "Consonants: " << consonants << endl;

//     return 0;
// }

