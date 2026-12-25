// The number Hashing is limited only upto 10^8 
// Hence, after 10^8 i.e. from 10^9, 10^10, 10^11 onwards we use MAP
// Time Complexity : O(log N) for all best, average and worst case : STORING + FETCHING
// For Unordered Map : for both STORING + FETCHING
// Average and Best Case : O(1)
// Worst Case : O(N) where N-number of elements in map, extremely Rare, happens in COLLISION (Division Method, Linear Chaining)

#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    map<int, int> mpp;  //for unordered map: // unordered_map<int, int> mpp;

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        mpp[arr[i]]++;
    }

    // Pre-compute

    // Iterate in the map
    for(auto it : mpp) {
        cout << it.first << "->" << it.second << endl;
    }

    int q;
    cin >> q;

    while(q--) {
        int number;
        cin >> number;

        // Fetch
        cout << mpp[number] << endl;
    }

    return 0;
}

//input: 
// 7
// 1 2 3 1 3 2 12
// 5
// 1
// 2
// 3
// 4
// 12

//output:
// 1->2
// 2->2
// 3->2
// 12->1
// 2
// 2
// 2
// 0
// 1

//output for unordered map:
// 3->2
// 12->1
// 2->2
// 1->2
// 2
// 2
// 2
// 0
// 1

// Hashing Methods:
// 1. Division Method : arr[i]%10, linear chaining
// 2. Folding Method
// 3. Mid Square Method