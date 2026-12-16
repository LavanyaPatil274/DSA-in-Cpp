#include<iostream>
#include<list>
using namespace std;

void explainDeque() {

    //deque is a double ended queue. It is similar to vector, but it can be expanded from both ends. 
    //It is stored in contiguous memory locations like vectors. 
    //It is not stored in random memory locations like lists. 

    deque<int> dq; //creates an empty container of deque type which can store integers

    dq.push_back(2); // {2}
    dq.emplace_back(4); //{2, 4}

    dq.push_front(5); // {5, 2, 4}
    dq.emplace_front(); // {2,4}

    dq.pop_back(); // {2,4} removes the last element of the deque
    dq.pop_front(); // {4} removes the first element of the deque

    dq.back(); //gives the last element of the deque

    dq.front(); //gives the first element of the deque

    //rest functions are same as the vector
    // begin, end, rbegin, rend, clear, insert, size , swap
}

int main(){
    return 0;
}