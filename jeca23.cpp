// Creating a student's result.
// starting with the header file.
//And namespace.
#include<iostream>
using namespace std;
 
 //Creating a class name as result.                                           
 class result{
  //The access specifier is private.
  private:
  float programing;
  float mashine_learning;
  float artificial_inteligence;
  float software_engineering;
   //Now the access specifier is public.
    public:
      void prnt_num(){
        cout<<"Print the numbers of student:"<<endl;
        cout<<"programing:"<< programing<<endl;
        cout<<"mashine learning:"<< mashine_learning<<endl;
        cout<<"artificial inteligence:"<< artificial_inteligence<<endl;
        cout<<"software engineering:"<< software_engineering<<endl;
      }
     //Default constructor is created.
      result(){
         programing= 90.36;
         mashine_learning= 98.76;
         artificial_inteligence=94.46;
         software_engineering=97.98;
     }
     result(float p, float ml, float ai, float se){
         programing=p;
         mashine_learning=ml;
         artificial_inteligence=ai;
         software_engineering=se;
     }
     //This is the sum function to add all the number.
      float sum(){
        return programing+mashine_learning+artificial_inteligence+software_engineering;
      }
     
    }; 
    // Now the main function.
     int main(){
      // creating object called r.
      result r;
       
       cout<<"result1:";
       cout<<endl;
       r.prnt_num();
       cout<<"The sum of all number is:";
       cout<<r.sum();
       cout<<endl;

       //creating another object called r1.
       result r1(89.90,67.90,56.87,65.88);
       cout<<endl;
       cout<<"result2:";
       cout<<endl;
       r1.prnt_num();
       cout<<"The sum of all number is:";
       cout<<r1.sum();
      
      return 0;
      }