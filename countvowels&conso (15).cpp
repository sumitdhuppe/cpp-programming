#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main()
{
    string str;
    int vowels =0,consonants=0;

    cout<<"enter a string :";
    getline(cin, str);

    for(int i=0; i<str.length();i++)
        {
            char ch = tolower(str[i]);

            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            {
                vowels++;
            }
            else if(ch>='a'&&ch<='z')
            {
                consonants++;
            }
        }
    cout<<"vowels :"<<vowels<<endl;
    cout<<"consonants :"<<consonants<<endl;
    return 0;
}