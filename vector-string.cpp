#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    vector <string> v(n);

    for(int i=0;i<n;i++){
      cin >> v[i];
    }

    for(int i=0;i<n;i++){
      cout << v[i] << endl;
    }

    cout << endl;
    cout << "---------"<<endl;

    int m;
    cin >> m;
    cin.ignore();

    vector <string> v1(m);

    for(int i=0;i<m;i++){
     getline(cin,v1[i]);
    }

    for(string s : v1){
    cout << s << endl;
    }

    return 0;
}