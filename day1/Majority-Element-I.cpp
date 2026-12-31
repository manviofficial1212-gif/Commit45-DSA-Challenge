#include <iostream>
#include<map>
using namespace std;
int main() {
int n;
cout << "Enter the size of the array: ";
cin >> n;
int arr[n];
cout << "Enter the elements of the array: ";
for (int i=0;i<n;i++){
    cin >> arr[i];
    }
int ele = arr[0];
int count = 1;
int candidate = arr[0];
for (int i = 1; i < n; i++) {
    if (arr[i]== candidate) {
        count++;
    } else {
        count--;
    }
    if (count == 0) {
        candidate = arr[i];
        count = 1;
    }

}
cout << "The majority element is: " << candidate;
return 0;
}