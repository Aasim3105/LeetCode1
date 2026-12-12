#include <iostream>
#include <vector>
using namespace std;

class Solution {
    public:
    int binarySearch(const vector<int>& arr, int key) {
    int start = 0;
    int end = arr.size() - 1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == key) {
            return mid;
        } else if (key > arr[mid]) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return -1;
}

};

int main() 
{
    vector<int> arr = {2, 5, 7, 10, 15, 21};
    int key = 15;

    Solution s1;
    int ans = s1.binarySearch(arr, key);
    cout << ans;
    

    return 0;
}