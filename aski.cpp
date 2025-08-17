#include<iostream>
using namespace std;
void print(char c,int value)
{
    cout<< c << ":" << value << endl;
    if(c =='z'){
        return; 
        
    }
    else if (c =='9'){
        print('a',97);
    }
    else{
        print(c+1,value+1);
    }
}
   int main()
   {
    print('0',48);
    return 0;

   }
