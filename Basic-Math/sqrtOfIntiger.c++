#include <iostream>
#include <cmath>
using namespace std;



int main() {

    int n = 25;
    // cin>>n;

    for(int i = 0; i <= n; i++){
        while (i * i <= n){
            if(i * i == n){
                cout<<i<<endl;
            }
          break;
        }

    }
    return 0;
}