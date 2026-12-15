#include <bits/stdc++.h>
using namespace std;

int main(){

    vector <int> v={1,2,3,4,5};
    cout << v[3] << endl;//4

    cout<<"--------"<<endl;

    cout << v[0] << endl;//1
    cout << v.front() << endl;//1

    cout<<"--------"<<endl;

    cout << v[v.size()-1] << endl;//5
    cout << v.back() << endl;//5

    cout<<"--------"<<endl;
    
    for(auto it = v.begin(); it<v.end(); it++){
       cout << *it << " "<<endl;
    }
   

    return 0;
}