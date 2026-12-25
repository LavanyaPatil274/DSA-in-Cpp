//character hashing has a limited space for upto 256 characters, hence
// Always use ARRAYS for CHaracter Hashing, without worrying
// For lowercase character hashing : ch - 'a'
// For uppercase character hashing : ch - 'A'
// for ALL characters: simply define 256 size and hash the character, it auto-converts to its ASCII

#include<iostream>
#include<vector>
using namespace std;

int main( ) {
    string s;
    cin >> s;

    //pre compute
    int hash[26] = {0}; // : for lowercase characters                        
    //int hash[256] = {0} : for uppercase or ALL the characters
    for (int i = 0; i < s.size(); i++) {
        hash[s[i]-'a']++; // : for lowercase characters                       
        //hash[s[i]]++; : for uppercase or ALL the characters
    }
    int q;
    cin>>q;
    while(q--) {
        char c;
        cin >> c;

        //fetch
        cout << hash[c-'a'] << endl; // : for lowercase characters           
        //cout << hash[c] << endl; : for uppercase or ALL the characters
    }
    return 0;
}