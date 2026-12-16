#include<iostream>
#include<stack>
using namespace std;

void explainStack() {

    // stack is a LIFO : Last In First Out
    // declare a stack: Stack<data_type> variable_name
    // indexing access is not allowed i.e. 
    stack<int> st;
    st.push(1); //{1}
    st.push(2); //{2, 1}
    st.push(3); //{3, 2, 1}
    st.push(3); //{3, 3, 2, 1}
    st.emplace(5); //{5, 3, 3, 2, 1}

    cout << st.top(); // prints 5 "** st[2] is invalid **"

    st.pop(); // st looks like {3,3,2,1}

    cout << st.top(); // 3

    cout << st.size(); // 4

    cout << st.empty(); // False

    stack<int>st1, st2; // create two empty stacks
    st1.swap(st2); // swaps the contents of st1 and st2. If st1 is empty and st2 has elements, then after swap, st1 will have elements and st2 will be empty.

}

int main(){
    return 0;
}