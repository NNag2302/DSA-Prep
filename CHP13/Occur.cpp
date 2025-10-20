#include<bits/stdc++.h>
using namespace std;

int firstOcc ( int arr[], int n, int k) {

    int start = 0;
    int end = n - 1;
    int answer = -1;

    int mid = start + ( end - start ) / 2;

    while ( start <= end ) {
        if ( arr[mid] == k ){
            answer = mid;
            end = mid - 1;
        }
        else if ( k > arr[mid] ) {
           start = mid + 1;
        }
        else {
            end = mid - 1;
        }
        mid = start + ( end - start ) / 2;
    }
    return answer;
}

int lastOcc ( int arr[], int n, int k) {

    int start = 0;
    int end = n - 1;
    int answer = -1;

    int mid = start + ( end - start ) / 2;

    while ( start <= end ) {
        if ( arr[mid] == k ){
            answer = mid;
            start = mid + 1;
        }
        else if ( k > arr[mid] ) {
           start = mid + 1;
        }
        else {
            end = mid - 1;
        }
        mid = start + ( end - start ) / 2;
    }
    return answer;
}

int main () {

    int even[5] = {1, 2, 2, 2, 6};

    cout << "Index at which 2 occurs is " << firstOcc(even, 5, 2) << endl;
    cout << "Index at which 2 occurs last is " << lastOcc(even, 5, 2) << endl;

}