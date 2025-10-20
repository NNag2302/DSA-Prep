#include<bits/stdc++.h>
using namespace std;

int getPivot(int arr[], int n){
    int start = 0;
    int end = n - 1;
    int mid = start + ( end - start )/ 2;

    while ( start < end ) {
        if ( arr[mid] >= arr[0] ) {
            start = mid + 1;
        }
        else {
            end = mid;
        }
        mid = start + ( end - start )/ 2;
    }
    return start;
}

int main () {

    int arr[6] = { 11, 12, 13, 14, 1 };

    cout << "Pivot is at Index " << getPivot(arr, 6) << endl;
}