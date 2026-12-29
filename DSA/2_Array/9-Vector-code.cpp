#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

// void vectorwa() {
//     vector<int> vec = {11,12,13};
//     cout << vec[1];

// }

// int main(){
//     vectorwa();
//     return 0;
//}

// NEW METHOD OF FOR LOOP

// OLD FOR LOOP

// void vectorwa(int sz) {
//     vector<int> vec (4,5);
//     for (int i = 0; i < sz; i++)
//     {
//        cout << vec[i] << " ";
//     }

// }

// int main(){
//     int sz = 4;
//     vectorwa(sz);
//     return 0;

// }

// SIZE VS CAPACITY

// void sizecap() {
//     vector<int> vec;
//     vec.push_back(1);
//     vec.push_back(2);
//     vec.push_back(2);
//     vec.push_back(1);
//     vec.push_back(2);
//     vec.push_back(2);
//     vec.push_back(1);
//     vec.push_back(2);
//     vec.push_back(2);

//     cout<<vec.size()<<endl;
//     cout<<vec.capacity()<<endl;

// }

// int main() {
//     sizecap();
//     return 0;
// }


int main(){
int n = 4;
for (int i =4; i>=1; i--)
{
   for (int j = i; j < n; j++)
   {
      cout <<"  ";
   }


   for (int k = 0; k < i; k++)
   {
          cout << i <<" ";
   }
   cout << endl;
}
return 0;
}
