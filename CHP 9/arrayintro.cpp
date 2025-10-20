#include<iostream>
using namespace std;

int main(){

    //declare
    int num[15];

    //accessing array elements
    cout << "Value at index [14] " << num[13] << endl;
    
    int second[15] = {2, 7};

    //Printing array

    int n = 15;

    for (int i = 0; i < n; i++){
        cout << second[i] << " ";
    }



    cout << endl << "Everything is Fine" << endl;

    return 0;
}