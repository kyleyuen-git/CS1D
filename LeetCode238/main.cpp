#include <vector>
#include <iostream>
using namespace std;

vector<long long> buildPostfixIncludingSelf(const vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    vector<long long> postfix(n, 1);

    long long runningProduct = 1;

    // Walk from right to left, multiplying as we go.
    for (int i = n - 1; i >= 0; --i) {
        runningProduct = runningProduct * nums[i]; // include nums[i]
        postfix[i] = runningProduct;
    }

    return postfix;
}

int main() {
    // vector<int> nums = {1, 2, 3, 4};
    // vector<long long> postfix = buildPostfixIncludingSelf(nums);

    // // Print: 24 24 12 4
    // for (long long x : postfix) {
    //     cout << x << " ";
    // }
    // cout << endl;
    // return 0;

    vector<long long> postfix(4, 1);
    for(auto i : postfix)
    {
        cout<<postfix[i]<<"\n";
    }
}
