#include<iostream>
using namespace std;
class universe
{
 public:
 void galaxy(){
cout<< "there are meny gslaxies in universe!"<< endl;

  }
};
 class milkyway : public universe 
 {
    public:
    void solar_system()
    {
        cout<< "there are 8 planets in our solarsystem"<< endl;
         
    }
 };
  class earth : public milkyway{
    public:
    void life(){
        cout<< "life exist only on earth!"<< endl;
    }
  };
  class danger : public earth{
    public:
    void heat()
    {
        cout<< "india is facing heatwave problames these days!"<<endl;

    }
  };
    
    int main(){
        danger lb;
        lb.galaxy();
        lb.solar_system();
        lb.life();
        lb.heat();
        return 0;
    }
 
