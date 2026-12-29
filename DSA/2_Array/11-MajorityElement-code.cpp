#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;



//BRUT FORCE TO CALCULATE PAIRSUM , THAT IS EQUAL TO TARGET

// vector<int> pairSum (vector<int> num, int target) {
//     vector <int> ans;
//     int n = num.size();
//      for (int i = 0; i < n; i++)
//     {
//         for (int j = i+1; j < n; j++)
//         {
//            if ( num[i]+num[j] == target)
//            {
//             ans.push_back(i);
//             ans.push_back(j);
//             return ans;
//            }
           
//         }
// }
//  return ans;
//  }


// int main() {
//     vector<int> nums = {2,7,11,15};
//     int target = 13;
//     vector <int> ans = pairSum(nums,target);
//     cout << ans[0] << ", " << ans[1];
//     return 0;
// }

 
// //TWO POINTER APROACH FOR SOLVING PAIRSUM

// vector<int> pairsum(vector<int> num, int target) {
//     vector <int> ans;
//     int n = num.size();
//     int i = 0;
//     int j = n-1;
//     while (i<j)
//     {
//         int pairsum = num[i]+num[j];
//         if (pairsum>target)
//         {
//            j--;
//         } else if (pairsum<target)
//         {
//             i++;
//         }else{
//             ans.push_back(i);
//             ans.push_back(j);
//             return ans;

//         }
        
        
//     }
//     return ans;
// }


// int main() {
//     vector<int> nums = {2,7,11,15};
//     int target = 13;
//     vector <int> ans = pairsum(nums,target);
//     cout << ans[0] << ", " << ans[1];
//     return 0;
// }



// //MAJORITY ELEMENT BY BRUT FORCE

// class solution{
// public:
// int majoraty_element(vector<int> & nums){
// int n = nums.size();
//     for (int val : nums)
// {
//    int freq = 0;
//    for(int i : nums){
//     if (i == val)
//     {
//         freq++;
//     }
// }

//     if (freq>n/2)
//     {
//         return val;
//     }
   
//   } 
//   return -1;
// }
// };


// int main() {
//      solution s1;
//      vector<int> nums = {2,2,1,1,1,2,2};
//      cout << s1.majoraty_element(nums);
//      return 0;
// }




// //majority elmenet by brut force aprach by previous for loop

// class solution {
//     public:
//     int majorityElement(vector <int> nums){
//         for (int i = 0; i < nums.size(); i++)
//         {
//             int freq = 0;
//            for (int j = 0; j < nums.size(); j++)
//            {
//               if (nums[j]==nums[i])
//               {
//                 freq++;
//               }
              
//            }
//            if (freq>nums.size()/2)
//            {
//              return nums[i];
//            }
           
//         }
        
//     }

// };

// int main(){
//     solution s1;
//     vector   <int> nums = {1,2,2,3,1,1,1};
//     cout<<s1.majorityElement(nums)<<endl;
//     return 0;
// }




// //OPTIMIZE APROACH FOR  MAJORITY ELEMENT OF SORTED ARRAY

// class solution {
// public:
//     int majorityelement(vector<int> num) {

//         int n = num.size();

//         sort(num.begin(), num.end());

//         int freq = 1;
//         int ans = num[0];

//         for (int i = 1; i < n; i++) {

//             if (num[i] == num[i - 1]) {
//                 freq++;
//             }
//             else {
//                 freq = 1;
//                 ans = num[i];
//             }

//             if (freq > n / 2) {
//                 return ans;
//             }
//         }

//         return ans;
//     }
// };

// int main() {

//     solution s1;

//     vector<int> num = {2, 3, 3, 2, 3, 1,3};

//     cout << s1.majorityelement(num);

//     return 0;
// }





// //MAJORITY ELEMENT BY Boyer–Moore 

// class solution{
//     public:
// int majorityElement(vector<int> nums){
//     int n = nums.size();
//     int freq = 0;
//     int ans =0;
//     for (int i = 0; i < n; i++)
//     {
//        if (freq==0)
//        {
//           ans = nums[i];
//            freq++;
//        } else if (ans==nums[i])
//        {
//         freq++;
//        } else
//        {
//         freq--;
//        }
//      }  

//     int count =0;
//     for(int val : nums) {
        
//             if (val == ans)
//             {
//                count++;
//             }
            
        
        
//     }

//     if (count>n/2){
//         return ans;
//     } else{
//         return -1;
//     }
   
     
//     }
// };


// int main() {
//     solution s1;
//     vector<int> nums = {1,2,2,1,1,1};
//     cout<<s1.majorityElement(nums);
//     return 0;
// }


     