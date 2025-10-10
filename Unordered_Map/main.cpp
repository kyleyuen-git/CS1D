#include <unordered_map>
#include <iostream>
#include <string>
#include <iterator>

using namespace std;


void printmymapJ(unordered_map<char, string>& m)
{
    cout<<m.at('J')<<endl;
    auto itr = m.find('J');
    if(itr != m.end())
        cout<<(*itr).second<<endl;
}

int main()
{
    unordered_map<char,string> month = {{'J', "January"}, {'M', "March"}};

    cout << month['J'] << endl; // no range check
    cout << month.at('J') << endl; 
    cout<<"\nprintmymapJ: "; printmymapJ(month); cout<<"\n";

    // vector<int> nums = {2, 4, 3};
    // nums[5] = 42; // UNDEFINED BEHAVIOR

    month['S'] = "September";  // Inserts {‘S’, “September”}
    month.insert(make_pair('F', "February")); // Inserts {‘F’, “February”}

    // To modify
    month.insert(make_pair('M', "Marchuary")); // NOOOOOOOO!!!
    month['M'] = "Marchuary"; //YES, that’s how it’s done!

}
