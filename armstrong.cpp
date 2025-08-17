#include<iostream>
using namespace std;
   
   int main()
   {
    int num,r,sum=0,num1;
       
       cout<<"Enter a number:\n";
       cin >> num;
       num1=num;
       while(num!=0)
       {
          r=num%10;
          sum=sum+(r*r*r);
          num=num/10;

       }
          if(num1==sum)
          {
            cout<<"Armstrong number";

          }
            else
            {
              cout<<"Not armstrong";
            }
               
               return 0;

           }