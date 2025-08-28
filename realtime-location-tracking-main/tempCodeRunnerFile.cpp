#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        // Process the input values as needed
        int x=max(a,b);
        int y=min(a,b);
        bool ans=false;
        if(y+1>x/2)
        {
            ans=true;
        }
        int h=c-a;
        int g=d-b   ;
        x=max(h,g);
        y=min(h,g);
        if(y+1>x/2)
        {
            ans=true;
        }
        else ans=false;
        cout<< (ans?"YES":"NO") << endl;
    }
}