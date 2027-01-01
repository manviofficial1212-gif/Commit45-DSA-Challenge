#include <iostream>
# include <algorithm>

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
    int maxi = arr [0];
    int mini = arr [0];
    int ans = arr[0];
    for (int i=1;i<n;i++){
        if (arr[i] < 0) {
    swap(maxi, mini);
}
maxi = max(arr[i], maxi * arr[i]);
mini = min(arr[i], mini * arr[i]);
ans = max(ans, maxi);

        }
        cout << "Maximum product: " << ans << endl;
        return 0;

    }
