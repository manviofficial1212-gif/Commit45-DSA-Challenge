#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int max = arr[0];
    int sum = 0;
    for (int i =0;i<n;i++){
        sum = sum + arr[i];
        if (sum < 0){
            sum = 0;
        }
        if (max < sum){
            max = sum;
        }
    }
    cout << "The maximum sum of a contiguous subarray is: " << max << endl;
}