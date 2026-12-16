#include <bits/stdc++.h>
using namespace std;

int main(){

   vector <int> freq(26,0);

   string s;
   cin >> s;

   for(int i=0;i<s.size();i++){
      freq[s[i]-'a']++; // 'a'-'a'= 0,'d'-'a'=3
   }

   for(int i=0;i<26;i++){
      if(freq[i]>0){
        cout << char(i+'a') << " : " << freq[i] <<endl;
      }
   }

    return 0;
}