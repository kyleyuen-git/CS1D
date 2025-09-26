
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
    // vector<int> test1 = {1,2,3,4,5};
    // cout<<"current size: "<<test1.size()<<endl;
    // test1.resize(2);

    // vector<int> seats;
    // int n = 5;
    // seats.resize(n,0);
    // for(auto value : seats){
    //     cout<<seats[value]<<", ";
    // }
    // cout<<"\n";
    // seats.assign(2, 1);
    // for(auto value : seats){
    //     cout<<seats[value]<<", ";
    // }

    vector<int>nums = {2,3,4,5,6,7};
    vector<int> pSum(nums.size()+1,0);
    for(int i = 0; i<nums.size(); ++i)
    {
        pSum[i+1] = pSum[i] + nums[i];
        cout<<pSum[i]<<" ";
    }

    cout<<"\n";
    for(auto i: pSum)
    {
        cout<<i<<" ";
    }

}   