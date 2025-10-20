#include<bits/stdc++.h>
using namespace std;

void sum(int num[], int size){
    int sum = 0;
    sum = num[0];

    for ( int i=1; i < size; i++ ){
        sum = sum + num[i];
    }
    cout << "Sum of the Array is " << sum << endl;

}


int  main (){

    int size;
    cin >> size;

    int num[5];

    //taking inputs for the array
    for ( int i =0; i < size; i++ ){
        cin >> num[i];
    }
    cout << endl;

    //printing the array
    for ( int i = 0; i < size; i++ ){
        cout << num[i] << endl;
    }

    sum( num, size );
}