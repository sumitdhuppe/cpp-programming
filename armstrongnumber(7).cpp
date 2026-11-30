#include<iostream>
using namespace std;
int main()
{
    int rem,sum,num,temp;
    cout<<"enter the three digit number:";
    cin>>num;
    temp=num;
    while(temp!=0)
        {
            rem=temp%10;
            sum=sum+(rem*rem*rem);
            temp/=10;
        }
    if(num==sum)
    {
        cout<<"it is an armstrong number "<<endl;
    }
    else
    {
        cout<<"it is not an armstrong number"<<endl;
    }
    return 0;
}