#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v;            // vector with 0 elements.
    cout << v.size() << endl; // 0

    cout << "------------" << endl;

    vector<int> v1(10); // vector with N elements.
    cout << v1.size() << endl;

    vector<int> v2(4, 2);// N elements and the value will be V.

    cout << "------------" << endl;

    for (int i = 0; i < v2.size(); i++)
    {
        cout << v2[i] << " " << endl;
    }

    cout << "------------" << endl;

    vector<int> v3(v2);
    for (int i = 0; i < v3.size(); i++) //Construct a vector by copying another vector v2.
    {
        cout << v3[i] << " " << endl;
    }

    cout << "------------" << endl;

    int a[5] = {1,2,3,4,5};
    vector<int> v4(a,a+5);//copying all elements from an array A of size N.

    for(int i=0;i<v4.size();i++){
      cout << v4[i] << " ";
    }

    return 0;
}