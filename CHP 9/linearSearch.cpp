#include<bits/stdc++.h>
using namespace std;

bool search(int arr[], int size, int key){

    for (int i = 0; i < size; i++){
        if ( arr[i] == key ){
            
            return 1;
        }
    }
    return 0;
}

int main() {

    int arr[10] = { 7, 8, 4, 6, 1, -9, 5, 2, 1, 0 };

    cout << "Enter the element to search for:" << endl;
    int key;
    cin >> key;

    bool found = search (arr, 10, key);

    if ( found ) {
        cout << "Element is Present " << endl;
    } else {
        cout << "Element is Absent " << endl;
    }


}