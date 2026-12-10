#include <iostream>
using namespace std;

void reverse(int arr[], int n){
    int start = 0;
    int end = n - 1;

    while(start < end){
    int temp = arr[start];
    arr[start] = arr[end];
    arr[end] = temp;
    start+=2;
    end-=2;
    }
}
int main() 
{
    int arr[6]= {1, 3, 5, 2, 4, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Original arr: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "reversed arr: ";
    reverse(arr, n);
    for(int i = 0; i < n; i++){
        cout << arr[i] <<" " ;
    }

    return 0;
}