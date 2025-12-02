#include<iostream>
#include<string.h>
#include<string>
using namespace std;

bool substring(string s1,string s2,int i=0, int j=0){
    if (i==s1.length()) return true;
    if (j==s2.length()) return false;
    if(s1[i]==s2[j]){
        return substring(s1,s2,i+1,j+1);
    }
    return substring(s1,s2,i,j+1);
}

int main(){
    string s1;
    string s2;
    cout<<"Input s1: ";
    cin>>s1;
    cout<<"Input s2: ";
    cin>>s2;
    bool x=substring(s1,s2);
    if (x){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
}