#include <iostream>
using namespace std;

class Solution {
public:
    int bitwiseComplement(int n) {

        if(n == 0) {
            return 1;
        }

        int original = n;
        int mask = 0;

        while(n > 0) {
            mask = mask * 2 + 1; // 1, 3, 7, 15, 31, ...
            n = n / 2; // 5, 2, 1, 0
        }

        return original ^ mask;
    }
};

int main() {
    Solution b1;

    cout << b1.bitwiseComplement(5) << endl;
    return 0;
}