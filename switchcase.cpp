/*4. Write a function calculate which takes three arguments and return the result to the 
main function. All the arguments should be taken from the command line 
(Ex ./a.out 100 + 200).*/


#include<iostream>
using namespace std;

double calculate(double num1,char op, double num2)
{
    double result;
    switch(op)
    {
        case '+':
        result = num1 + num2;
        break;
        
        case '-':
        result = num1 - num2;
        break;

        case '*':
        result = num1 * num2;
        break;

        case '/':
        result = num1 / num2;
        break;

        default:
           cout<< "Error 404 not found";
           break;

    }
     return result;

}
  
  int main(int argc, char*argv[])
  {
    if(argc!=4)
    {
        cout<< "usage:"<< argv[0]<< "num1 operator num2\n";
           return EXIT_FAILURE;

    }
        
        double num1 = atof(argv[1]);
        char op = argv[2][0];
        double num2 = atof(argv[3]);
        double result = calculate(num1, op, num2);
  
             cout<< num1 << " " << op << num2 << "=" << result << '\n';
                
                return 0;


  }