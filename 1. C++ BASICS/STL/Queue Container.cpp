#include<iostream>
#include<queue>
using namespace std;

void explainQueue() {

    // queue is a FIFO : First In First Out
    // declare a queue: queue<data_type> variable_name
    // All the opertaions are happening in constant time : O(1)

    queue<int> q;

    q.push(1); // {1}
    q.push(2); // {1,2}
    q.emplace(4); // {1,2,4}

    q.back() += 5;

    cout << q.back(); // prints 9

    // Q is {1, 2, 9}
    cout << q.front(); // prints 1

    q.pop(); // {2, 9}

    cout << q.front(); // prints 2

    // size swap empty same as stack

}

int main(){
    return 0;
}