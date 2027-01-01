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
    int can1 = 0;
    int can2 = 0;
    int count1 =0;
    int count2 =0;
    for (int i =0;i<n;i++){
        if (arr[i] == can1 && count1 > 0){
            count1++;
        }
        else if (arr[i] == can2 && count2 > 0){
            count2++;
        }
        else if (count1 == 0){
            can1 = arr[i];
            count1 = 1;
        }
        else if (count2 == 0){
            can2 = arr[i];
            count2 = 1;
        }
        else{
            count1--;
            count2--;
        }
    }
    count1 = 0;
    count2 = 0;
    
       

    
    for (int i =0;i<n;i++){
        if (arr[i] == can1){
            count1++;
        }
        else if (arr[i] == can2 && can1 != can2){
            count2++;
        }
    }
    bool found = false;

if (count1 > n/3) {
    cout << can1 << " ";
    found = true;
}

if (count2 > n/3) {
    cout << can2 << " ";
    found = true;
}

if (!found) {
    cout << "No majority element found";
}

    return 0;
}


