#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    vector <int> numbers = {10, 20, 30, 40, 50};
    auto frontPtr = numbers.begin();
    auto endPtr = numbers.end()-1;

    cout<<*frontPtr<<endl;
    // numbers.begin() points to the first index 
    // numbers.end() points to the index AFTER the last index
    // to dereference numbers.end(), the iterator must be numbers.end()-1

    // to find the index, you can do pointer math where you subtract the pointer whose index you want to find
    // from the vector's beginning index -> ex) frontPtr+1 - numbers.begin()
    cout<<frontPtr - numbers.begin()+3<<endl;
    cout<<frontPtr - numbers.begin()<<endl;

    cout<< *frontPtr + *endPtr << endl;


}