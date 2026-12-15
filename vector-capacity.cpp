#include <bits/stdc++.h>
using namespace std;

int main(){

    vector<int> v;
    cout << v.capacity() << endl;

    cout<< "---------------"<<endl;

    v.push_back(10);//1
    cout << v.capacity()<<endl;
    v.push_back(20);//2
    cout << v.capacity()<<endl;
    v.push_back(30);//3
    cout << v.capacity()<<endl;
    v.push_back(40);//4
    cout << v.capacity()<<endl;
    v.push_back(50);//5
    cout << v.capacity()<<endl;

    cout<< "---------------"<<endl;

    cout << v.size()<<endl;

    cout<< "---------------"<<endl;

     v.clear() ;//Clears the vector elements. Do not delete the memory, only clear the value.


    cout << v.size()<<endl;
    cout<< "---------------"<<endl;

    cout<<v[0]<<endl;
    cout<< "---------------"<<endl;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    v.resize(2); //Change(decrease) the size of the vector.
    for(int i=0;i<v.size();i++){
      cout << v[i] << " ";
    }
cout<< "---------------"<<endl;
    v.resize(5,100);//Change (increase)) the size of the vector.
    for(int i=0;i<v.size();i++){
      cout << v[i] << " ";
    }
    

    return 0;
}