#include<iostream>
#include<vector>
using namespace std;
int hashh[10000000]; //Globally declared array //No need to initialize it as 0, as global declarations are always initialized from zero

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    //pre-compute
    
    for (int i = 0; i < n; i++) {
        hashh[arr[i]] += 1;
    }

    int q;
    cin >> q;
    while(q--) {
        int number;
        cin >> number;
        // fetch
        cout << hashh[number] << endl;
    }
    return 0;
}