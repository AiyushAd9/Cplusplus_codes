#include<iostream>
using namespace std;
class Clock{
private:
int hour,minute;
public:
Clock(){hour=minute=0;}
Clock(int h,int m)
{
    hour=h;
    minute=m;
}
void EnterTime()
{
  cout<<"Enter Hour: "<<endl;
  cin>>hour;
  cout<<"Enter Minute: "<<endl;
  cin>>minute;
  
  if(minute==60)
  {
    hour=hour+1;
    minute=0;
  }
  
}
void DisplayTime()
{
   if (hour>24 || minute >60)
   {
  cout<<"Error time Format "<<endl;
  exit(0);
  }
else
{
    if(hour>=12 && minute <=59)
   {
    cout<< hour<<":"<<minute<<"PM"<<endl;
   }
   else
   {
    cout<< hour<<":"<<minute<<"AM"<<endl;
   }
}

}
void AddTime(const Clock&t)
{
    hour=hour+t.hour;
    minute=minute+t.minute;
    if(minute>=60)
    {
        hour=hour+1;
        minute=minute%60;
    }
    if (hour>24){
     hour=hour%24;
    }
    cout<<"After Adding Time: ";
    if(hour>=13 && hour <=23 && minute <=59)
   {
    cout<< hour<<":"<<minute<<"PM"<<endl;
   }
    
   else
   {
    cout<< hour<<":"<<minute<<"AM"<<endl;
   }
}

};
int main()
{
    Clock t1,t2;
    t1.EnterTime();
    t1.DisplayTime();
    t2.EnterTime();
    t2.DisplayTime();
    t1.AddTime(t2);

    return 0;
}


//Day-4, Question -1
