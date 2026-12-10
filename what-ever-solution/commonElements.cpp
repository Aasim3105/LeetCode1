#include <iostream>
using namespace std;

void intersection(int arr1[],int arr2[], int n){

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(arr1[i] == arr2[j]){

            cout << arr1[i] << " ";
            break;
            }
        }
    }

}
int main() 
{
    int arr1[6]= {1, 2, 6, 4, 11, 10};
    int arr2[6]= {22, 2, 8, 9, 18, 10};

    int n = sizeof(arr1) / sizeof(arr1[0]);

    cout << "Array 1 printed: ";
    for(int i = 0; i < n; i++){
        cout << arr1[i]<< " ";
    }
    cout << endl;
    cout << "Array 2 printed: ";
    for(int i = 0; i < n; i++){
        cout << arr2[i]<< " ";
    }
    cout << endl;

    intersection(arr1, arr2, n);
    cout << endl;
    return 0;
}