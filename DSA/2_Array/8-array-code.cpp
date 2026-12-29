#include <iostream>
#include <climits>
using namespace std;
// int main()
//  {
//     int marks[5] = {12, 34, 67, 78, 56};
//     cout << marks[0] << endl;
//     cout << marks[1] << endl;
//     cout << marks[2] << endl;
//     cout << marks[3] << endl;
//     cout << marks[4] << endl;
//     cout << sizeof(marks) << endl;
//     return 0;


// FINDING OUTPUT BY LOOP

// int marks[5] = {12, 34, 67, 78, 56};
// int size = 5;
// for (int i=0; i<size; i++)
// {
//     cout << marks[i] << endl;
// }
// return 0;


// FOR INPUT

// int size = 5;
// int marks[size] = {12, 34, 67, 78, 56};
// for (int j=0; j<size; j++)
// {
//     cin >> marks[j];
// }
// for (int i=0; i<size; i++)
// {
//     cout << marks[i] << endl;
// }
// return 0;

// FIND SMALLEST / LARGEST IN ARRAY

// int Nums[] = {12, 24, -6, 1, 4};
// int size = 5;
// int smallest = INT_MAX;
// int largest = INT_MIN;

// for (int i = 0; i < size; i++)
// {
//     if (Nums[i] < smallest)
//     {
//        smallest = Nums[i];
//     }

//     if (Nums[i] > largest)
//     {
//        largest = Nums[i];
//     }

// }

//  cout << smallest << endl;
//  cout << largest << endl;

// return 0;

// }

// SMALLEST BY FUNCTION

// int smallestArray(int arr[], int sz, int smalllest){
//     for (int i = 0; i < sz; i++)
//     {
//         if (arr[i]<smalllest)
//         {
//             smalllest = arr[i];
//         }

//     }
//      return smalllest;

// }

// int main() {
//     int arr[] ={1,2,4,6,-7,8};
//     int sz = 6;
//     int smalllest = INT_MAX;
//    cout<< smallestArray(arr,sz,smalllest);

//    return 0;
// }

// CHANGE ARRAY ELLEMENT

// void changearr(int arr[], int size)
//  { cout << "in function\n";
//     for (int i = 0; i < size; i++)
//     {
//         arr[i]=arr[i]*2;
//     }

// }

// int main(){

//     int arr[] = {1 ,2, 3};
//     changearr(arr, 3);
//      for (int i = 0; i < 3; i++)
//     {
//         cout<< arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

// PASS BY REFERENCE

// void reference(int & x){
//   x = 20;
// }

// int main() {
//     int a = 10;
//    cout << a;
//    return 0;
// }

// LINIER SEARCH

// int liniersearch(int arr[], int sz, int target){
//     for (int i = 0; i < sz; i++)
//     {
//         if ( arr[i]== target)
//         {
//             return i;
//         }

//     }
//     return -1;
// }

// int main(){
//     int arr[]= {1, 4, 7 ,9, 3};
//     int sz = 5;
//     int target = 9;
// cout <<  liniersearch(arr, sz, target) << endl;
//     return 0;
// }

// void reverseArray(int arr[], int sz){
//     int start = 0;
//     int end = sz-1;

//     while ( start <  end)
//     {
//         swap(arr[start], arr[end]);
//         start++;
//         end--;

//     }

// }

// int main(){
//     int arr[]={1, 2,3,4,5};
//     int sz =5;
//     reverseArray(arr,sz);
//     for (int i = 0; i < sz; i++)
//     {
//        cout << arr[i] << " ";
//     }

//     return 0;
// }

// void reversArray(int arr[], int sz) {
//     int end = sz-1;
//     for (int start = 0; start < end; start++)
//     {
//         swap(arr[start], arr[end]);

//         end--;
//     }

// }

// int main(){
//     int arr[] ={1,2,3,4,5};
//    int sz =5;
//    reversArray(arr,sz);
//   for (int i = 0; i < sz; i++)
//   {
//     cout << arr[i] << " ";
//   }
//   cout << endl;
//  return 0;
// }

// WAF TO CALCULATE SUM AND PRODUCT OF ALL numbers of array

// void sumallArray(int arr[], int sz){
//     int sum = 0;

//    for (int i = 0; i <sz; i++)
//    {

//     sum = sum  + arr[i];

//    }
//    cout << sum << " ";

// }

// int main() {
//     int arr[] = {1,2,3,4,5,6};
//     int sz = 6;
//     sumallArray(arr,sz);

//      return 0;
// }

// DEC TO BIN

int main() {
    int decnum =8;
    // cin>>decnum;
   
    int ans =0;
    int pow =1;
    while (decnum>0)
    {
    int rem = decnum % 2;
    decnum = decnum /2;
    pow = pow*10;
    ans = ans + rem*pow;
    
    }

    cout << ans << " ";
    
    return 0;

}
