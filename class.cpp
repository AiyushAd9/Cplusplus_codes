#include<iostream>
 using namespace std;
   
   class calculate{
    public:
       float a;
       float b;
       
        float multiplication()
        {
            return a*b;

        }
         
         float division()
         {
            return a/b;

         }
   };
     
     int main()
     {
        calculate calculate1;
          
          calculate1.a = 10.00;
          calculate1.b = 5.00;
           
           cout<< "the multiplication is:\n" << calculate1 . multiplication() << endl;
            
            cout<< "the dividion is:\n" << calculate1.division();
             
             return 0;

     }