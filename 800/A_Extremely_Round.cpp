#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int p = 1, ans = 0;

        while(p <= n){
            for(int d = 1; d <= 9; d++){
                if(p * d <= n)
                    ans++;
            }
            p *= 10;
        }
        cout << ans << '\n';
    }
}