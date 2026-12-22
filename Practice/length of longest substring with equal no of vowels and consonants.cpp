#include <iostream>
#include <cctype>
#include <unordered_map>
#include <algorithm>
using namespace std;

bool vowel(char c){
    c=tolower(c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}

bool cons(char c){
    c=tolower(c);
    return (c>='a' && c<='z');
}

int main(){
    string s;
    cin>>s;
    int n=s.length(),ml=0,ctr=0;
    unordered_map<int,int> m;
    m[0]=-1;
    for(int i=0;i<n;i++){
        if(vowel(s[i]))ctr++;
        else if(cons(s[i]))ctr--;
        if(m.contains(ctr))ml=max(ml,i-m[ctr]);
        else m[ctr]=i;
    }
    cout<<ml<<'\n';
}