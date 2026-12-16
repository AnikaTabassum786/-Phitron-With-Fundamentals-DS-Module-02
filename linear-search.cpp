#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;
    int a[n];

    //Time complexity O(N)
    
    for(int i=0;i<n;i++){ // O(N)
      cin >> a[i];
    }

    int val;
    cin >> val;
    int flag=0;

    for(int i=0;i<n;i++){ //O(N)
         if(a[i]==val){//O(1)
          flag=1;
         }  
    }

    if(flag ==1){
    cout << "Found";
    }
    else{
        cout << "Not Found";
    }


    return 0;
}