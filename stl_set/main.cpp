#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main()
{
    set<int> myset;
    myset.insert(3);
    myset.insert(1);
    myset.insert(7);

    set<int>::iterator it;
    it = myset.find(7);

    pair<set<int>::iterator, bool> ret; // find returns a pair of vallues
    ret = myset.insert(3);
    if(!ret.second)
    it = ret.first;

    myset.insert(it, 9);

    myset.erase(it);
    myset.erase(7);

    // printing out myset
    for(auto val: myset)
    {
        cout<< val<< " ";
    }
    

}