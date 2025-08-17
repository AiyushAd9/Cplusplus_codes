#include<iostream>
#include<math.h>
 using namespace std;

  
  int peter(int num)
  {
    int sum=0,r,f=1,i;
        
        while (num!=0)
        {
            r=num%10;
            for(i=1;i<=r;i++)
               f=f*i;
               sum=sum+f;
               f=1;
               num=num/10;
             
              }

            return sum;

  }
      
      int main()
      {
        int num,sum=0;
          
          cout << "Enter any number to check peterson:\n";
          cin>> num;
             
             int new_num;
             new_num=num;
             sum=peter(num);
             if(sum==new_num)
               
              cout<< num <<" " <<"Is a peterson number.";
           
            else
            cout<<num <<" " <<"Is not a peterson number.";

                return 0;

      }