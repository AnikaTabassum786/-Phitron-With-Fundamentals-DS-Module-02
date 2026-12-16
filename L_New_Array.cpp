#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> v1(n);
    vector<int> v2(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v1[i];
    }

    for (int i = 0; i < n; i++)
    {
        //   cout << v1[i] << " ";
    }

    for (int i = 0; i < n; i++)
    {
        cin >> v2[i];
    }

    for (int i = 0; i < n; i++)
    {
        //   cout << v2[i] << " ";
    }

    vector<int> v3;
    v1.size() + v2.size();

    v3.insert(v3.end(), v2.begin(), v2.end());
    v3.insert(v3.end(), v1.begin(), v1.end());

    for (int i = 0; i < v3.size(); i++)
    {
        cout << v3[i] << " ";
    }

    return 0;
}