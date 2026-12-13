#include<bits/stdc++.h>
using namespace std;

int main(){


    //* STACk
    stack<int> stc; //! LIFO : last in first out
    stc.push(1);
    stc.push(2);
    stc.push(3);
    stc.push(4);
    stc.push(5); // top element 

    while(!stc.empty()){
        cout<<stc.top()<<endl;
        stc.pop();
    }

    //* QUEUE
    queue<char> Q;
    Q.push('a');
    Q.push('b');
    Q.push('c');
    Q.push('d');
    Q.push('e');

    while(!Q.empty()){
        cout<<Q.front()<<endl;
        Q.pop();
    }

    return 0;
}