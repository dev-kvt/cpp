/*
Arrange the list of items into a pattern that is 1st element less than 2nd element greater than 3rd element less than 4th element greater than 5th element less then 6th element and so on.

Input Format

Input size of array i.e N Input N elements in array

Constraints

1 <= N <= 100

Output Format

Print Array

Sample Input 0

7
4 3 7 8 6 2 1
Sample Output 0

3 7 4 8 2 6 1


*/

//solution



#include <iostream>
#include <algorithm>


void arrange( int n , int arr[])
{
    for(int i=0 ; i< n-1 ; ++ i ){
        if(( i%2==0 && arr[i]> arr[i+1]) ||  ( i%2==1 && arr[i] < arr[i+1])){
            swap(arr[i] , arr[i+1]);
        }
    }
}

int main(){
    int N ; 
    cin>> N;
    int arr[100];
    for ( int i=0 ; i < N ; ++i) cin >> arr[i]; // CHECKINIG THE CONSTRAINTS 
    arrange( arr , N );
    for( int i =0 ; i< N  ; ++ i ) 
         cout<< arr[i]<< ( i == N -1 ? "" : " ");
    cout<< "\n";


   return 0;


}