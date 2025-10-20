#include<bits/stdc++.h>
using namespace std;

int BinarySearch ( int arr[], int size, int key ) {

    int start = 0;
    int end = size - 1;

    int mid = start + ( end + start ) / 2;

    while ( start <= end ){

        if ( arr[mid] == key ){
            return mid ;
        }
        if ( key > arr[mid] ) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
        mid = start + ( end - start ) / 2;


    }
    return -1;
}

int main () {

    int even[6] = {0, 2, 4, 5, 6, 8};
    int odd[5] = {0, 5, 7, 25, 55};

    int index1 = BinarySearch(even, 6, 8);
    int index2 = BinarySearch(odd, 5, 25);

    cout << "Index at 8 is " << index1 << endl;
    cout << "Index at 25 is " << index2 << endl;
}
