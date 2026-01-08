#include<iostream>
#include<queue>
#include <vector>
#include <functional>
#include <stack>
using namespace std;

// Helper function to print a vector
void printVector(const vector<int>& v) {
    cout << "{";
    for (size_t i = 0; i < v.size(); ++i) {
        cout << v[i] << (i == v.size() - 1 ? "" : ", ");
    }
    cout << "}";
    cout<<endl;
}

int main(){
    // queue<int> myQueue;
    // myQueue.push(1);
    // myQueue.push(2);
    // myQueue.push(3);
    // myQueue.push(4);

    // cout<<myQueue.front();

    // priority_queue<vector<int>, vector<vector<int> >, greater<vector<int>>> myPQ;
    stack<vector<int>> myPQ;
    myPQ.push({0,10});
    myPQ.push({1,5});
    myPQ.push({20, 21});
    myPQ.push({2,7});
    myPQ.push({3,4});

    while(!myPQ.empty()){
        printVector(myPQ.top());
        myPQ.pop();
    }

    return 0;
}