#include <iostream>
using namespace std;
int main() {


// CHECK NUMBER POSETIVE OF NEGATIVE

// int n = -45;

// if(n <= 0) {

//     cout<< "posetive";
    
// }
//else{
//     cout<< "negative";
//}


// ELIGIBILITY FOR VOTING

// int age;
// cout << "enter your age:";
// cin >> age;

// if (age>=18)
// {
//     cout << "elligible";

// }

// else {
//     cout << "not elligible";
// }


// CHECK ODD OR EVEN?

//int n;
//cout << "put value of n:";
//cin >> n;
// if ( n%2 == 0)
// {
//     cout << "even";
// } else{
//     cout << "odd";
// }


// ELSE IF STATEMENT  =  FOR MULTIPLE STATEMENT

// int marks;
// cout << "your marks:";
// cin >> marks;

// if (marks>=90)
// {
//     cout<< "grade=A";
// } else if (marks>=80 && marks<90)
// {
//     cout << "grade=B";
// }else {
//     cout<< "grade=c";
// }


// WHILE LOOP

// int n=5;
// int count=1;
// while (count<=n)
// {
//     cout << count << " ";
//     count = count + 1;         // NOTE:- count = count + 1; = count++;
// }





// FOR LOOP

// int n = 10;
// for (int i = 1; i<=10; i++ )
// {
//     cout<< i << " ";
// }

//ANOTHER METHOD

// int n = 10;
// for (int i = 1; i<=n; i++ )
// {
//     cout<< i << " ";
// }


// UPDATION FROM 2

// int n = 10;
// for (int i = 2; i<=n; i=i+2 )
// {
//     cout<< i << " ";
// }


// SUM OF 1 TO N NUMBERS

// int n = 7;
// int i=1, sum=0;
// while (i<=n)
// {  
    
//     sum = sum+i;
//     i++;
// } 
// cout << sum;



// int n = 12;
// int sum = 0;
// for (int i=1;  i<=n; i++)
//  {
//     sum=sum+i;
//     if (i==5)
//     {
//         break;
//     }
//      }
//cout << "sum:"<< sum;


 // SUM OF ALL ODD NUMERS FROM 1 TO N

//  int n = 15;
//  int sum = 0;

//  for (int i =1; i<=n; i=i+2)
//  {
//     sum = sum + i;
    
//  }
 
//  cout <<sum;



 // SUM OF ALL ODD NUMERS FROM 1 TO N by Shrdha Ma'am method

//  int n = 5;
//  int oddsum = 0;

//  for (int i =1; i<=n; i=i+2)
//  {
//     if (n%2 !=0)
//     {
//         oddsum = oddsum + i;
//     }
//  }

// cout << oddsum;



// DO WHILE LOOP

//  int n = 10;
//     int i = 1;
//    do
// {
//  cout << i;  
  //  i++;
 
// } while (i<=n);



// CHECK NUMBER IS PRIME OR NOT?

// int n=80;
// bool isPrime = true;
// for (int i =2;  i*i <=n;   i++)
// {
//     if (n%2==0)
//     {
//         isPrime = false;
//         break;
//     }

//     }
//      if (isPrime == true)      
//     {
//        cout << "prime";
//     } else{
//         cout << " NOT prime";   
// }



// NESTED LOOP

// for (int i = 1; i <= 3; i++)
//     {
//         for (int j = 1; j <= 3; j++)
//         {
//             cout << "* ";
//         }

//         cout << endl;
//     }



// int n = 5;

//     for (int i = 1; i <= n; i++)
//     {
//         // Spaces
//         for (int j = 1; j <= n - i; j++)
//         {
//             cout << " ";
//         }

//         // Stars
//         for (int j = 1; j <= 2 * i - 1; j++)
//         {
//             cout << "*";
//         }

//         cout << endl;
//     }


for (int i=1;  i<=5;  i++)

{
  int  m =1;
    for (int j = 10; j=m;  j++)
    {
    cout<< "*";
   }
   cout << endl;
}




 return 0;
}

