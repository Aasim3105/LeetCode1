#include <iostream>
using namespace std;

class Solution {
public:
    int hammingWeight(int n) {
        
        int count = 0;

        while(n != 0){
            n = n & (n-1);
            count++;
        }
        return count;
    }
};

int main() {
    Solution solution;
    int n;
    cin >> n;
    int result = solution.hammingWeight(n);
    cout << result << endl;
    return 0;
}