#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string ari_str,rev_str;
    cout<<"enter any string:";
    cin>>ari_str;
    rev_str=ari_str;
    reverse(rev_str.begin(),rev_str.end());
        if(ari_str==rev_str)
        {
            cout<<"it is an palindrome string"<<endl;
            
        }
        else
        {
            cout<<"it is not an palindrome sting"<<endl;
        }
    return 0;
}
