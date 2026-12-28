/*#include <iostream>
using namespace std;
int main () {
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array : ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    cout<<"Elements of array are : ";
    for(int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}

#include <iostream>
using namespace std;
int main () {
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    int arr[n];
    int sum=0;
    cout<<"Enter elements of array : ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
        sum+=arr[i];
    }
    cout<<"Sum of elements of array is : "<<sum<<endl;
    return 0;
}

#include <iostream>
#include <vector>
using namespace std;
int main () {
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    vector<int> arr(n);
    //int max=arr[0];
    cout<<"Enter elements of array : ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
        int min=arr[0];
       // if(arr[i]>max) {
        if(arr[i]<min) {
            //max=arr[i];
            min=arr[i];
        }
    }
    //cout<<"Maximum element in array is : "<<max<<endl;
    cout<<"Minimum element in array is : "<<min<<endl;
    return 0;
}


#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    if(n < 2) {
        cout << "At least two elements required.";
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int largest = arr[0];
    int secondLargest = INT_MIN;
    bool found = false;

    for(int i = 1; i < n; i++) {
        if(arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
            found = true;
        }
        else if(arr[i] < largest && arr[i] > secondLargest) {
            secondLargest = arr[i];
            found = true;
        }
    }

    cout << "Largest: " << largest << endl;

    if(found) {
        cout << "Second largest: " << secondLargest << endl;
    }
    else {
        cout << "No distinct second largest element.";
    }

    return 0;
}
*/

#include <iostream>
#include <vector>
using namespace std;
/*
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for(int i=0;i<n;i++) {
        bool duplicate=false;
        for(int j=0;j<i;j++) {
            if(arr[i]==arr[j]) {
                duplicate=true;
                break;
            }
        }
        if(!duplicate) {
            cout << arr[i] << " ";
        }
    }
    return 0;
}
*/
/*
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int last=arr[n-1];
    for(int i=n-1;i>0;i--) {
        arr[i]=arr[i-1];
    }
    arr[0]=last;
    cout << "Array after left rotation: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
*/
/* Second largest element using vector and sort
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 2) {
        cout << "At least two elements required.";
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    int largest = arr[n - 1];
    bool found = false;

    for (int i = n - 2; i >= 0; i--) {
        if (arr[i] != largest) {
            cout << "Second largest: " << arr[i] << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "No distinct second-largest element." << endl;
    }

    return 0;
}*/
/*
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 2) {
        cout << "At least two elements required.";
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    int largest = arr[n - 1];
    bool found = false;

    for (int i = n - 2; i >= 0; i--) {
        if (arr[i] != largest) {
            cout << "Largest: " << largest << endl;
            cout << "Second largest: " << arr[i] << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Largest: " << largest << endl;
        cout << "No distinct second-largest element." << endl;
    }

    return 0;
}
*/ 

// This is left rotation by one position in an array using vector. It takes input 
// from the user for the number of elements and the elements themselves, 
// performs a left rotation by one position, and then outputs the modified array.
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     vector<int> arr(n);
//     cout << "Enter elements: ";
//     for(int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int temp=arr[0];
//     for(int i=0;i<n-1;i++) {
//         arr[i]=arr[i+1];
//     }
//     arr[n-1]=temp;
//     cout << "Array after left rotation: ";
//     for(int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }


// left rotation by K positions
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int n,k;
//     cout<<"Enter number of elements:";
//     cin>>n;
//     cout<<"Enter number of rotations:";
//     cin>>k;
//     vector<int> arr(n);
//     cout<<"Enter number of elements:";
//     for(int i=0;i<n;i++) {
//         cin>>arr[i];
//     }
//     k=k%n; // to handle cases where k is greater than n
//     for(int j=0;j<k;j++) {
//         int temp=arr[0];
//         for(int i=0;i<n-1;i++) {
//             arr[i]=arr[i+1];
//         }
//         arr[n-1]=temp;
//     }
//     cout<<"Array after left rotation: ";
//     for(int i=0;i<n;i++) {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     return 0;   
// }

// left rotation using reversal algorithm
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// int main() {
//     int n,k;
//     cout<<"Enter number of elements:";
//     cin>>n;
//     if(n<=0) {
//         cout<<"Invalid array size";
//         return 0;
//     }
//     cout<<"Enter number of rotations:";
//     cin>>k;
//     vector<int> arr(n);
//     cout<<"Enter array elements :";
//     for(int i=0;i<n;i++) {
//         cin>>arr[i];
//     }
//     k=k%n;
//     reverse(arr.begin(),arr.begin()+k);
//     reverse(arr.begin()+k,arr.end());
//     reverse(arr.begin(),arr.end());
//     cout<<"Array after left rotation: ";
//     for(int i=0; i<n; i++) {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     return 0;
// }

// right rotation using reversal algorithm
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main () {
    int n,k;
    cout<<"Enter number of elements:";
    cin>>n;
    if(n<=0) {
        cout<<"Invalid array size";
        return 0;
    }
    cout<<"Enter number of rotations";
    cin>>k;
    vector<int> arr(n);
    cout<<"Enter array elements:";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    k=k%n;
    reverse(arr.begin(),arr.end());
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k,arr.end());
    cout<<"Resultant array :"<<endl;
    for(int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}