#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int>a(n);
        int total = 0;

        for(int i = 0; i < n; i++){
            cin >> a[i];
            if(a[i] == 2) total++;
        }

        int cnt = 0, ans = -1;

        for(int i = 0; i < n; i++){
            if(a[i] == 2) cnt++;

            if(cnt == total - cnt){
                ans = i + 1;
                break;
            }
        }

        cout << ans << '\n';
    }
    return 0;
}