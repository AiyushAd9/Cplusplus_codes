#include<iostream>
using namespace std;

    int main(){
        int x=0,y=0;
        if(x==y){
            cout<<++x;
        }
        else{
            cout<<y++<<"\n";
        }
        cout<<y;  
          return 0;
    }