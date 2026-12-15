#include <bits/stdc++.h>
using namespace std;

int main()
{

    vector<int> v = {1, 2, 3, 4, 5};
    vector<int> v2;

    v2 = v;
    for (int i = 0; i < v2.size(); i++) //for loop when we need index
    {
        cout << v2[i] << " " ;
    }

    cout<<endl;
    cout << "------------"<<endl;
    

    for(int x:v2){ //range base when we do not need index
         cout << x << " ";
    }

    cout<<endl;
    cout << "------------"<<endl;

    vector <int> v3={10,20,30,40};
    v3.insert(v3.begin()+2,100);//insert a  specific value in specific position
    
    for(int y:v3){
        cout << y << " ";
    }

     cout<<endl;
    cout << "------------"<<endl;

    vector <int> v4={10,20,30,40,50};
    vector <int> v5={100,200,300};

    v4.insert(v4.begin()+2,v5.begin(),v5.end());
    
    for(int z: v4){
      cout << z << " ";
    }

     cout<<endl;
    cout << "------------"<<endl;

    vector <int> v6={1,2,3,4,5};
    v6.erase(v6.begin()+2);
    for(int a:v6){
      cout << a << " ";
    }

    cout<<endl;
    cout << "------------"<<endl;

    vector <int> v7={1,2,3,4,5};
    v7.erase(v7.begin()+1,v7.begin()+4);

    for(int b:v7){
      cout << b << " ";
    }

    return 0;
}