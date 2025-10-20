#include<bits/stdc++.h>
using namespace std;

void printArray(int arr[], int n){
    for ( int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void swapAlter(int arr[], int size) {

    for ( int i = 0; i < size; i = i+2 ){
        swap(arr[i], arr[i+1]);
    }

}

int main() {

    int even[8] = {4,5,9,3,7,5,2,1};
    int odd[5] = {1,8,6,4,0};

    swapAlter(even, 8);
    printArray(even, 8);

    cout << endl;
    swapAlter(odd, 5);
    printArray(odd, 5);

    return 0;
}
