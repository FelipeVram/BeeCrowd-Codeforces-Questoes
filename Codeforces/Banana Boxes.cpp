#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,dist=0;
        cin>>n;
        vector<long long> caixas(n),aux(n);
        for (int i = 0; i < n; i++)
        {
            cin>>caixas[i];
            aux[n-caixas[i]]=i;
        }
        dist+=aux[0];
        for (int i = 1; i < n; i++)
        {
            dist+=abs(aux[i]-aux[i-1]);
        }
        cout<<dist<<endl;
    }
}