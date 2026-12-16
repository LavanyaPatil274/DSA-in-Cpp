#include<iostream>
#include<list>
using namespace std;

void explainList() {

    //similar to vectors, but also has front operations. 
    //It is a doubly linked list. 
    //It is not stored in contiguous memory locations like vectors. 
    //It is stored in random memory locations and each element has a pointer to the next and previous element.

    list<int> ls; //creates an empty container of list type which can store integers

    ls.push_back(2); // {2}
    ls.emplace_back(4); //{2, 4}

    ls.push_front(5); // {5, 2, 4}
    //push_front is very CHEAP in terms of time complexity, when compared to vector

    ls.emplace_front(); // {2,4}
}

int main(){
    return 0;
}