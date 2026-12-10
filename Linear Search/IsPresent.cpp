#include <iostream>
using namespace std;

bool search(int arr[], int size, int key){
    int sum = 0;
    for(int i = 0; i < size; i++){
        if(arr[i] == key){
            return 1;
        }
    }
    return 0;
}
int main() 
{
    int key;
    cout << "Enter the key value in array to search" << endl;
    cin >> key;

    int arr[10] = {2, 4, 6, 3, 1, 10, 3, 8, 10, 22};
    bool ans = search(arr, 10, key);
    if(ans){
        cout << key << " is present";
    }
    else{
        cout << key << " is absent "<< endl;
    }
    return 0;
}