#include<iostream>
#include<conio.h>
using namespace std;
int main() 
{
int i, j, k, r;
cout<<"enter the number of rows:";
cin>>r;
for(i=1;i<=r;i++) 
{
    for(k=r;k>i;k--)
    {
         cout<<" ";
    }
 for(j=1;j<=i;j++)
{
      cout<<j;
      cout<<" ";
}
cout<<"\n";
}
getch();

  return 0;
}