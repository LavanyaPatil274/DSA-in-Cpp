
#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    map<int, int> mpp;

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