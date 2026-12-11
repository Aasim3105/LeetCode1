#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
    public:
        vector<int> intersection(vector<int>& arr1, int n, int m, vector<int>& arr2){
            sort(arr1.begin(), arr1.end());
            sort(arr2.begin(), arr2.end());
            vector<int> ans;
            int i = 0, j = 0;
            while( i < n && j < m){
                if(arr1[i] == arr2[j]){
                    ans.push_back(arr1[i]);
                    ++i;
                    ++j;
                }
                else if(arr1[i] < arr2[j]){
                    ++i;
                }else{
                    ++j;
                }
            }
            return ans;
        }
};


int main() {
    vector<int> arr1 = {2, 4, 5, 3, 1};
    vector<int> arr2 = {4, 1, 6, 8};
    int n = sizeof(arr1) / sizeof(arr1[0]);
    int m = sizeof(arr2) / sizeof(arr2[0]);
    Solution s1;
    vector<int> result = s1.intersection(arr1, n, m, arr2);

    for (int value : result) {
        cout << value << ' ';
    }

}