#include <iostream>
using namespace std;

class Solution {
public:
    int reverse(int x) {
        long long rev = 0; // Use long long to handle overflow
        while (x != 0) {
            rev = rev * 10 + x % 10;
            x /= 10;
        }
        // Check for overflow
        if (rev < INT_MIN || rev > INT_MAX) {
            return 0;
        }
        return static_cast<int>(rev);
    }
};
int main() {
    Solution s1; 
    cout << s1.reverse(123) << endl; // Output: 321
    cout << s1.reverse(-123) << endl; // Output: -321
    cout << s1.reverse(120) << endl; // Output: 21
    cout << s1.reverse(0) << endl; // Output: 0
    return 0;
}