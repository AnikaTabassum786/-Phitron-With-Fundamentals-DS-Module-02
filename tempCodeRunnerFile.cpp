 cout<<endl;
    cout<< "---------------"<<endl;

    vector <int> v3= {10,20,30,40,50};
    auto ite = find(v3.begin(),v3.end(),50);
    
    for(int i=0;i<v3.size();i++){
        if(ite==v3.end()){
            cout << "Not Found"; 
        }
        else{
             cout << "Found" << " "<< *ite;
        }
    }