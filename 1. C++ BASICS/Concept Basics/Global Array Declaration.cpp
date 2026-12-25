#include<iostream>
#include<vector>
using namespace std;
int hashh[10000000]; //Globally declared array 
//No need to initialize it as 0, as global declarations are always initialized from zero
//We have used 'hashh' as hash is already used 
//array size till int arr[10^6] : declared inside main; for bool arr[10^7]
//array size till int arr[10^7] : Global declaration; for bool arr[10^8]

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