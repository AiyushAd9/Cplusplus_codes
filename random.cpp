#include<iostream>
using namespace std;
  
  int main(){
     
    long long int n;
       
       cout<< "Enter an integer:";
       cin>> n;

       while(1){
          
          if(n==1){
          break;
           }

          else if(n%2==0){
            n/=2;

          }
           else if(n%2!=0){
            n=n*3+1;
           }
           cout<<n <<endl;
       }

            

              return 0;


          
  }
