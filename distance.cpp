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
void setPoint(float x , float y)
{
    this->x=x;
    this->y=y;
}
float Dis(Distance p )
{
    float d;
    float i=pow((x-p.x),2);
    float j=pow((y-p.y),2);
      d=sqrt(i+j);
        return d;
}
~Distance(){}
};
int main()
{
    Distance P1;
    Distance P2(2,4);
    Distance P3(2,4);
    float di =P2.Dis(P3);

    cout<<"Distance = " << di <<endl;
    return 0;
}
