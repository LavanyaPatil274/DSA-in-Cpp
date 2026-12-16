#include<iostream>
#include<queue>
using namespace std;

void explainPQ() {

    // priority queue is a container adaptor that provides constant time lookup of the largest (by default) element, at the expense of logarithmic insertion and extraction.
    // declare a priority queue: priority_queue<data_type> variable_name
    // push() and pop() opertaions are happening in logarithmic time : O(log n)
    // top() operation is happening in constant time : O(1)
    // By default it is a max heap. To make it min heap we need to use greater<int> as comparator.
    // Data is stored in a tree structure, not in a linear structure like vector or deque. It is not stored in contiguous memory locations like vectors.

    priority_queue<int> pq; // max heap

    pq.push(5); // {5}
    pq.push(2); // {5, 2}
    pq.push(8); // {8, 5, 2}
    pq.emplace(10); // {10, 8, 5, 2}

    cout << pq.top(); // prints 10

    pq.pop(); // {8, 5, 2}

    cout << pq.top(); // prints 8

    // size swap empty function same as others

    // Minimum Heap (stores minimum element at the top)
    // declaration: priority_queue<data_type, vector<data_type>, greater<data_type>> variable_name
    priority_queue<int, vector<int>, greater<int>> pq; // min heap
    pq.push(5); // {5}
    pq.push(2); // {2, 5}
    pq.push(8); // {2, 5, 8}
    pq.emplace(10); // {2, 5, 8, 10}

    cout << pq.top(); // prints 2

    pq.pop(); // {5, 8, 10}

    cout << pq.top(); // prints 5

}

int main(){
    return 0;
}