
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // vector<vector<int>> matrix = {
    //     {3, 0, 1, 4, 2},
    //     {5, 6, 3, 2, 1},
    //     {1, 2, 0, 1, 5},
    //     {4, 1, 0, 1, 7},
    //     {1, 0, 3, 0, 5}
    // };
    

    vector<int>A = {2, 4, -3, 1, -5, 6, 4, 1};
    //Suppose m = 3 and the ranges are [1, 5], [2, 4], [3, 7] and for each step m, we add v = 2
    vector<int>B = {};
    int left = 1;
    int right = 5;

    B.resize(A.size()+1, 0);
    for(int i = 0; i<A.size()-1; ++i)
    {
        if(i == 0)
            B.at(i) = A.at(i);
        B.at(i+1) = A.at(i+1) - A.at(i);
    }

    // print out B
    for(auto &num : B)
    {
        cout<<num<< " ";
    }


}   