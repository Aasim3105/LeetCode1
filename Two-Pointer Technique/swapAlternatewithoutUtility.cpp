#include <iostream>
using namespace std;


void demo(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}
void reverseArray(int arr[], int n) {
    int start = 0;
    int second = 1;
    
    while (second < n) {
        int temp = arr[start]; 
        arr[start] = arr[second];
        arr[second] = temp; 

        start+=2;
        second+=2;
    }
}
int main() {
    int odd[5] = {1, 2, 3, 4, 5};
    int even[6] = {10 ,1, 2, 5 ,9, 22};
    int n = sizeof(even) / sizeof(even[0]);
    
    cout << "Original array: ";
    demo(even, n);
    
    reverseArray(even, n);
    
    cout << "Reversed array: ";
    demo(even, n);
    
    return 0;
}