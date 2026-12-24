#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>


// TOTAL  NUMBER OF SUBARRAY IN ARRAY

// void subarray(int arr[], int sz) {
//      for (int start = 0; start < sz; start++)
//      {
//           for (int end = start; end < sz; end++)
//          {
//            for (int i = start; i<=end; i++)
//            {
//             cout << arr[i] ;
//            }
//            cout << " ";

//        }
//        cout << endl;
//     }

// }

// int main() {
//     int arr[] = {1,2,3,4,5};
//     subarray(arr, 5);
//     return 0;
// }

// MAXIMUM SUBARRAY SUM BY BRUT FORCE APROACH

// int subarray(int arr[], int sz)
// {
//     int maxSum = INT_MIN;
//     for (int start = 0; start < sz; start++)
//     {
       
//             int currSum =0;
 
//         for (int end = start; end < sz; end++)
//         {
//             currSum += arr[end];
//             maxSum = max(currSum, maxSum);
//         }
//     }
    
//     return maxSum;
// }

// int main()
// {
//     int arr[] = {3, -4, 5, 4};
//     int sz = 4;

//     cout << subarray(arr, sz);

//     return 0;
// }

// KADANE'S ALGORITHEM
 
// int main() {
//     int arr[] = {3,-4,5,4,-1,7,-8};
//     int currSum = 0;
//     int maXsum = INT_MIN;
//     int sz = 7;
//     for (int i = 0; i < sz; i++)
//     {
//         currSum += arr[i];
//         maXsum = max(currSum, maXsum);
//         if (currSum<0)
//         {
//             currSum =0;
//         }

//     }
//     cout << maXsum;
//     return 0;

// }


