#include<iostream>
#include<map>
using namespace std;

void explainMap() {

    // map stores everything in respect of key and values 
    // Declaration : {key, values}
    // key can be of any datatype: integer, double, pair
    // stores unique Keys, can have duplicate/multiple values
    // map stores unique keys in sorted order, similar to SET data structure

    map<int, int> mpp; // key is integer, value is integer

    map<int, pair<int, int>> mpp1; // key is integer, value are two integers

    map<pair<int, int>, int> mpp2; // key are two integers (pair<int,int>), value is an integer


    mpp[1] = 2;
    mpp.emplace({3, 1});

    mpp.insert({2, 4});

    mpp[{2, 3}] = 10;

    {
        {1, 2}
        {2, 4}
        {3, 1}
    }

    for(auto it : mpp) {
        cout<< it.first << " " << it.second << endl;
    }

    cout << mpp[1];
    cout << mpp[5]; // 0 // 5 does not exist

    auto it = mpp.find(3);
    cout << *(it).second;

    auto it = mpp.find(5);

    // This is the syntax
    auto it = mpp.lower_bound(2);

    auto it = mpp.upper_bound(3);

    // erase, swap, size, empty are same as above
}

void explainMultimap() {
    // works in logarithmic time -- O(log n)
    // everything same as map, only it can store multiple keys
    // only mpp[key] cannot be used here
}

void explainUnorderedMap() {
    // works in constant time -- O(1)
    // worst case -- O(n) , happens once in a blue moon
    // same as set and unordered_set difference.
}

bool comp(pair<int, int>p1, pair<int, int>p2) {
    if(p1.second < p2.second) {
        return true;
    } else if(p1.second == p2.second) {
        if(p1.first>p2.second) return true;
    }
    return false;
}