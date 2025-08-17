#include<iostream>
using namespace std;

class person{
 public:
     string name;
    int age;
    float hight;
    float weight;

         person(string n, int a, float h, float w): name(n), age(a), hight(h), weight(w){}
          
        

      void eligible(){
            if(age>=21){
            cout<< "Is Eligible for the exam.";
        }

         else{
                cout<<"Is Not eligible for the exam.";
            }
        }
    };


    int main() {
    person p1("Elvish Yadav", 22, 155.8, 72.03);
    person p2("Mextern", 19, 152.7, 71.06);

    cout << p1.name<<endl;
    p1.eligible();
    cout<<endl;

    cout << p2.name<<endl;
    p2.eligible();

    return 0;
}