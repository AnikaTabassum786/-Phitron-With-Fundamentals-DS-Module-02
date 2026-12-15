#include <bits/stdc++.h>
using namespace std;

int main(){

    //Vector Initialization

     int m;
     cin >> m;
     vector <int> v1;

     for(int i=0;i<m;i++){
       int x;
       cin >> x;
       v1.push_back(x); 
     }

     for(int i=0;i<m;i++){
       cout << v1[i] << " ";
     }

      cout<<endl;
    cout<<"----------"<<endl;

    //Vector Initialization

    int n;
    cin >> n;
    // int a[n];
    vector <int> v(n);

    for(int i=0;i<n;i++){
       cin >> v[i];
    }
     for(int i=0;i<n;i++){
       cout << v[i] << " ";
    }
    return 0;
}