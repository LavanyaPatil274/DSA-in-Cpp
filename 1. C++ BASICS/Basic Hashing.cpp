#include<iostream>
#include<vector>
using namespace std;

// Hashing = prestoring/fetching
// Time Complexity = O(n)
// For 'n'occcurences of 'Q'elements, Time Complexity = O(Q*n)
// 10^8 = 1 second

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    //pre-compute
    int hash[13] = {0};
    for (int i = 0; i < n; i++) {
        hash[arr[i]] += 1;
    }

    int q;
    cin >> q;
    while(q--) {
        int number;
        cin >> number;
        // fetch
        cout << hash[number] << endl;
    }
    return 0;
}

//input:
//5 - Number of Elements
//1 3 2 1 3 - array
//5 - number of Queries
//1 - Search for no.of occurences of 1
//4 - Search for no.of occurences of 4
//2 - Search for no.of occurences of 2
//3 - Search for no.of occurences of 3
//12 - Search for no.of occurences of 12