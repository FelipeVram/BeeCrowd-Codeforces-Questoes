#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n; cin>>n;
        vector<int> vetor(n);
        for (int i = 0; i < n; i++)
        {
            cin>>vetor[i];
        }
        
        sort(vetor.begin(), vetor.end());
        for (int i = 0; i < n; i++)
        {
            if(vetor[i]%3==0||
                vetor[i]%3==1){
                    cout<<vetor[i]<<endl;
                    break;
                }
            else{
                if(i==n-1){
                    if(vetor[i]%3!=0||vetor[i]%3!=1){
                        cout<<"-1"<<endl;
                        break;
                    }
                }
            continue;
            }
        }
        
    }
    return 0;
}