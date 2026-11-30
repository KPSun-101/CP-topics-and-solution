#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define nl endl
int main()
{
    int n,k;
    cin>>n>>k;
    ll a,b,c,x;
    cin>>x>>a>>b>>c;
    vector<ll>V;
    V.push_back(x);
    for(int i=1;i<n;i++)
    {
        V.push_back((a*V[i-1]+b)%c);
    }
    ll sum=0;
    for(int i=0;i<k;i++)
    {
        sum+=V[i];
    }
    ll sum_mn=sum;
    for(int i=k;i<n;i++)
    {
        sum-=V[i-k];
        sum+=V[i];
        sum_mn^=sum;
    }
    cout<<sum_mn<<nl;
    return 0;
}
