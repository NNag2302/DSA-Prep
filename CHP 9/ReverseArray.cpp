#include<bits/stdc++.h>
using namespace std;

void reverse( int arr[], int n ) {

    //reversing array
    int start = 0;
    int end = n - 1;
    
    while (start <= end ){
        swap( arr[start] , arr[end] );
        start++;
        end--;
    }
}

void printarray (int arr[], int n ){
    
    //printing all the elements of array
    for ( int i = 0; i < n; i++ ){
        cout << arr[i] << " " ;
    }
    cout << endl;
}

int main () {

    int arr[6] = {5, 8, 6, -5, 1, 0};
    int brr[5] = {2, 3, 4, 10, 150};

    reverse(arr, 6);
    reverse(brr, 5);

    printarray(arr, 6);
    printarray(brr, 5);
    
}