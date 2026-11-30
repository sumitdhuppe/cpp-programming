#include<iostream>
using namespace std;
int main()
{
    int rem,rev=0,num,temp;
    cout<<"enter the three digit number:";
    cin>>num;
    temp=num;
    while(temp!=0)
        {
            rem=temp%10;
            rev=rev*10+rem;
            temp/=10;
        }
    cout<<"the revere of the number :"<<rev<<endl;
   return 0;
}
    