#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    sort(nums.begin(), nums.end());
    for(int i=0;i<n-2;i++){
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue; 
        }
        int left =i+1;
        int right = n-1;
        while (left < right){
            if (nums[i]+nums[left]+nums[right]==0){
                cout<< nums[i] << " " << nums[left] << " " << nums[right] << endl;
                left++;
                right--;

            }
            else if (nums[i]+nums[left]+nums[right]<0){
                left++;
            }
            else{
                right--;
            }
        }
        while (left < right && nums[left] == nums[left - 1])
    left++;

while (left < right && nums[right] == nums[right + 1])
    right--;
        
    }
    return 0;
}