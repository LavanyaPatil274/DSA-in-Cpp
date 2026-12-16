#include<iostream>
#include<set>
using namespace std;

void explainSet() {

    // set is a container that stores unique elements in a specific order. 
// everything happens in logarithmic time insert, erase, find, count, lower_bound, upper_bound

    set<int> st;
    st.insert(1); // {1}
    st.emplace(2); // {1, 2}
    st.insert(2); // {1, 2} // duplicate elements are not allowed
    st.insert(4); // {1, 2, 4}
    st.insert(3); // {1, 2, 3, 4}

    //stores in a sorted and unique fashion, so the elements are always sorted in ascending order by default.
    // Functionality os insert in vector
    // can be used also, that only increases
    // efficiency

    // begin(), end(), rbegin(), rend(), size(),
    // empty() and swap() are same as those of above

    // {1, 2, 3, 4, 5}
    auto it = st.find(3); // returns an iterator points to the element 3 if found, else returns an iterator to the end of the set

    // {1, 2, 3, 4, 5}
    auto it = st.find(6); // iterator points after 5

    // {1, 4, 5}
    st.erase(5); // removes the element 5 from the set // takes logarithmic time

    int cnt = st.count(1); // returns 1 if the element is present, else returns 0

    auto it = st.find(3); // returns an iterator to the element if found, else returns an iterator to the end of the set
    st.erase(it); // takes constant time

    // {1, 2, 3, 4, 5}
    auto it1 = st.find(2);
    auto it2 = st.find(4);
    st.erase(it1, it2); // after erase {1, 4, 5} (first, last)

    // lower_bound() and upper_bound() functions work in the same way
    // as in vector it does

    // This is the syntax
    auto it = st.lower_bound(2); // returns an iterator to the first element that is not less than 2

    auto it = st.upper_bound(3); // returns an iterator to the first element that is greater than 3
}

void explainMultiset() {
    // everything is same as set
    // stores everything sorted but not unique
    // only stores duplicate elements also (multiple occurrences)

    multiset<int>ms;
    ms.insert(1); // {1}
    ms.insert(1); // {1, 1}
    ms.insert(1); // {1, 1, 1}

    ms.erase(1); // all 1's erased

    int cnt = ms.count(1); // returns 0 if the element is not present, else returns the number of occurrences of the element

    //only a single one erased
    ms.erase(ms.find(1));

    ms.erase(ms.find(1), ms.find(1) + 2); // erases two 1's

    // erase(element) : erases all occurrences of the element
    // erase(address) : erases the element at the address
    // erase(starting address, ending address(right after the ending address)) : erases all elements in the range [address1, address2)

    //rest all functions same as set
}

void explainUSet() {
    unordered set<int> st;
    // lower_bound and upper_bound functions does not work
    // rest all functions are same as set
    // it does not store in any particular order
    // it has a better complexity than set in most cases -- O(1)
    // except some when collision happens -- O(N)
}

int main(){
    return 0;
}