#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;


// class ListNode{
//     public:
//         int val;
//         ListNode *next;
//         ListNode(int val, ListNode *next){
//             this->val = val;
//             this->*next = *next;
//         }
// };

int main()
{
    // int x = 15;
    // ListNode *head;
    // head.next = &x;
    
    // cout<<3 << 12345678912345 << 'a' << 334.23 << 14049.30493;
    // cout<<"Write stuff: ";
    // int q;
    // long int w;
    // char e;
    // float r;
    // double t;
    // cin>>q>>w>>e>>r>>t;
    // cout<<q<<endl;
    // cout<<w<<endl;
    // cout<<e<<endl;
    // cout<<r<<endl;
    // cout<<t<<endl;

    vector<int> nums = {10, 20, 30};
    vector<int> postfix = {20, 30, 40};

    for(int val : postfix)
    {
        cout<<val<<" ";
    }

    // Use resize() on the vector
    postfix.resize(nums.size() + 1, 3); // output: 20 30 40 3
    postfix.assign(3, 1); // output: 1 1 1 
    postfix.assign({1,2,3,4,5,6}); // output: 1 2 3 4 5 6 
    cout<<endl;

    for(int val : postfix)
    {
        cout<<val<<" ";
    }
    cout<<endl;

    for(int i = 0; i<7; i++)
    {
        cout<<i<<" ";
    }

    return 0;

    


    
}