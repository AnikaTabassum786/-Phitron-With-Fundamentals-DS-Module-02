#include <bits/stdc++.h>
using namespace std;

int main(){

    vector <int> v={1,2,3,2,4,2};
    replace(v.begin(),v.end(),2,100);
    for(int a:v){
     cout << a << " ";
    }

    cout<<endl;
    cout<< "---------------"<<endl;

    vector <int> v1={1,2,3,2,4,2};
    replace(v1.begin(),v1.begin()+5,2,100);

     for(int b:v1){
     cout << b << " ";
    }

    cout<<endl;
    cout<< "---------------"<<endl;

    vector <int> v2= {10,20,30,40,50};
    auto it = find(v2.begin(),v2.end(),150);

     cout << *it << endl;

    if(it == v2.end()){
        cout << "Not Found";
    }
    else{
        cout << "Found" << " "<< *it;
    }

    cout<<endl;
    cout<< "---------------"<<endl;

    vector <int> v3= {10,20,30,40,50};
    auto ite = find(v3.begin(),v3.end(),50); 
    cout << distance(v3.begin(),ite); // index of the value
    
    return 0;
}