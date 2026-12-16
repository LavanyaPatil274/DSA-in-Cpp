#include<iostream>
#include<vector>
using namespace std;

void explainVector() {

    //vector_name <data_type (int, double, char, string, etc)> datatype_name;
    vector<int> v; //creates an empty container of vector type which can store integers

    v.push_back(1); //adds an element
    v.emplace_back(2); //dynamically increases its size and inserts an element at the back of the vector (faster than push_back)

    vector<pair<int, int>>vec;

    vec.push_back({1, 2});
    vec.emplace_back(1,2); //without curly braces

    vector<int> v1(5, 100); //container containing five instances of 100 is defined i.e. v1 = {100, 100, 100, 100, 100}

    vector<int> v4(5); //container containing five instances of 0 is defined i.e. v1 = {0, 0, 0, 0, 0}

    vector<int> v2(5,20); //container containing five instances of 20 is defined i.e. v2 = {20, 20, 20, 20, 20}
    vector<int> v3(v1); //container v3 is created with the same elements as v1

    //we can always increase the size of the vector even if the predefined size is 5.
    //The vector will dynamically increase its size and add the new element at the end of the vector.

    //how to access the elements of a vector
    vector<int>::iterator it = v.begin(); //v.begin prints the memory address, not the value of the first element of the vector. So we need to dereference it using *it to get the value of the first element of the vector.

    it++; //points to the next element of the vector
    cout << *(it) << " "; //dereferencing the iterator to get the value of the second element of the vector

    it = it + 2; //points to the fourth element of the vector
    cout << *(it) << " ";

    vector<int>::iterator it1 = v.end(); //points to the memory location right after the last element of the vector

    //rearely or never used v.rend and v.rbegin
    vector<int>::iterator it3 = v.rend(); //rend = reverse end; points to the memory location right before the first element of the vector (reverses+Points at the end memory location of reversed iteration)

    vector<int>::iterator it2 = v.rbegin(); //rbegin = reverse begin; points to the last element of the vector (reverses+Points at the beginning memory location of reversed iteration)

    cout << v[0] << " " << v.at(0); //both will give the first element of the vector

    cout << v.back() << " "; //gives the last element of the vector

    //how to print the elements of a vector
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
        cout << *(it) << " ";
    }

    //(shortcut) automatically assigns the data type of the iterator to the data type of the vector
    for(auto it = v.begin(); it != v.end(); it++) {
        cout << *(it) << " ";
    }

    //for-each loop to print complete iterator
    for (auto it : v) {
        cout << it << " ";
    }

    //erasing vector elements
    //{10, 20, 12, 23}
    v.erase(v.begin()+1); // {10, 12, 23}

    // {10, 20, 12, 23, 35}
    v.erase(v.begin() + 2, v.begin() + 4); // {10, 20, 35} [start, end]

    // Insert Function

    // ***Insert in a vector is COSTLIER (in terms of complexity)

    vector<int> v5(2, 100); // {100, 100}
    v5.insert(v5.begin(), 300); // {300, 100, 100}
    v5.insert(v5.begin() + 1, 2, 10); // {300, 10, 10, 100, 100}

    vector<int> copy(2, 50); // {50, 50}
    v5.insert(v5.begin(), copy.begin(), copy.end()); // {50, 50, 300, 10, 10, 100, 100}

    // {10, 20}
    cout << v5.size(); //gives the size of the vector (Here, size = 7)

    // {10, 20}
    v.pop_back(); // {10}

    // v1 --> {10, 20}
    // v2 --> {30, 40}
    v1.swap(v2); //swaps the contents of v1 and v2

    v.clear(); //clears the vector and makes it empty

    cout << v.empty(); //returns true if the vector is empty, else returns false

}

int main(){
    return 0;
}