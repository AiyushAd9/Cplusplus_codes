#include<iostream>
#include<cmath>
using namespace std;
class Distance{
    private:
     int x,y;
     public :
Distance() {x=y=0;}
Distance( int a , int b)
{
    x=a;
    y=b;
}
Distance(const Distance&z)
{
    x=z.x;
    y=z.y;
}

float Dis(Distance p )
{
    float d;
    float i=(x-p.x)*(x-p.x);
    float j=(y-p.y)*(y-p.y);
      d=sqrt(i+j);
        return d;
}
~Distance(){}
};
int main()
{
    Distance P1;
    Distance P2(2,8);
    Distance P3(2,4);
    float di =P2.Dis(P3);

    cout<<"Distance = " << di <<endl;
    return 0;
}

