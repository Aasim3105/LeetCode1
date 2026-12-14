#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findPeakElement(const vector<int> arr){
        int left = 0, right = arr.size() - 1;

        while(left < right){
            int mid = left + (right - right) / 2;
            if(arr[mid] < arr[mid + 1]){
                left = mid + 1;
            }else{
                right = mid;
            }
        }
        return left;
    }
};

int main(){
    vector<int> arr={1, 2, 4, 5, 2, 1};
    Solution s1;
    cout << "Mountain element index of Array is: " << s1.findPeakElement(arr);

}