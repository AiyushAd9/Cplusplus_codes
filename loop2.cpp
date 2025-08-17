#include<iostream>
using namespace std;
  
  int main()
  {
    int row, i, j, k;
      
      cout<< "enter no of row:";
       cin>> row;
         
         for(i=0;i<=row;i++)
         {
            for(j=0;j<=i;j++)
            {
               for(k=0;k<=j;k++){

                  cout<< j;
               }


              cout<< k;

            }
             
             cout<< "\n";

         }

       return 0;
  }

