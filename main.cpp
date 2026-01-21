#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); // Faster input/output
using namespace std;



int main() {
    fastio;
    for (int i=0; i<10; i++) {
        for (int j=i; j<10; j++) {
            cout << " ";
        }
        for (int j=9-i; j<10; j++) {
            cout << "*";
        }
        cout << "\n";
    }
    return 0;
}
