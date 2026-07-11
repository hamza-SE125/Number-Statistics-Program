#include<iostream>
using namespace std;
int main()
{
 int n;
 cout<<"Enter total numbers:";
 cin>>n;
 int num;
 int highest,lowest;
 int positive=0,negative=0,zero=0;
 int sum=0;
 for(int i=1;i<=n;i++)
 {
 cout<<"Enter number"<<i<<":";
 cin>>num;
 sum+=num;
 if(i==1)
 {
 	highest=num;
 	lowest=num;
 }
 if(num>highest)
 highest=num;
 if(num<lowest)
 lowest=num;
 if(num>0)
 positive++;
 else if(num<0)
 negative++;
 else
 zero++;
}
float average=(float)sum/n;
cout<<"\nHighest Number="<<highest;
cout<<"\nLowest Number="<<lowest;
cout<<"\nAverage="<<average;
cout<<"\nPositive Numbers="<<positive;
cout<<"\nNegative Numbers="<<negative;
cout<<"\nZero values="<<zero;
return 0;
}
 
 
 