#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin>>n;
    int start = 2;
    int inc = 2;
 
    for(int i=1; i<n; i++){
        cout<<start<<" ";
        start = ((start + inc) % n);
        if(start == 0) start = n;
        inc++;
    }
 
return 0;
}