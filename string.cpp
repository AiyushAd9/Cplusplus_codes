#include<iostream>
#include<string>
 using namespace std;
   
   int main()
   {
    char str[1000], substr[100];
    int len, sublen,i,j,count=0;
       
       cout<< "Enter a string:";
       fgets(str,sizeof(str),stdin);
          

          cout<< "Enter a substring:";
          fgets(substr,sizeof(substr),stdin);
            
            len = strlen (str)-1;
            sublen = strlen (substr)-1;
              
              for(i=0;i<=len-sublen;i++)
              {
                j=0;
                while(j<sublen && str[i+j]==substr[j])
                 j++;
                 if(j==sublen)
                 count++;


              }
                
                printf("The substring %s occurs %d times in the string %s", substr,count,str);
                  
                  return 0;


   }