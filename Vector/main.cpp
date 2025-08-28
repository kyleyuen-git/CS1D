#include <vector>
#include <iostream>
#include <list>

using namespace std;

int main()
{
    // cout<<"hello world"<<endl;

    // vector<int> myvec;
    // myvec.push_back(4); // uses copy/move
    // myvec.emplace_back(2); // uses constructor

    // cout << myvec[0] << "\n"; // print 4
    // cout << myvec.at(0) << "\n"; // print 4

    list <int> mylist = {2, 4, -3, -1, -1, -1};

    mylist.push_back(42); //{2, 4, -3, -1, -1, -1, 42}
    mylist.push_back(57); //{2, 4, -3, -1, -1, -1, 42, 57}
    
    for (auto index : mylist)
    {
        cout<<index<<" ";
    }
    cout<< "\n"<<mylist.size()<<endl;

    list<int>:: iterator itr = find(mylist.begin(), mylist.end(), -3);

    cout << *itr << "\n" ;
    // itr++; // wouldn’t do this

}

