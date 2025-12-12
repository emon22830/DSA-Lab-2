#include<iostream>
#include <vector>
#include<list>
#include<stack>
using namespace std;





int main(){

    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }

    cout <<endl;


    return 0;
}







// #include<iostream>
// #include <vector>
// #include<list>
// using namespace std;


// class Stack {
//     list<int> ll;
//    public:
//     vector<int> v;

//     void push(int val){

//        ll.push_front(val);
//     }

//     void pop(){
//        ll.pop_front();
//     }

//     int top(){

//         return ll.front();
        

//     }

//     bool empty(){
//         return ll.size()==0;
//     }


// };


// int main(){

//     Stack s;

//     s.push(10);
//     s.push(20);
//     s.push(30);

//     while(!s.empty()){
//         cout << s.top() << " ";
//         s.pop();
//     }

//     cout <<endl;


//     return 0;
// }



















// // #include<iostream>
// // #include <vector>
// // using namespace std;


// // class Stack {
// //    public:
// //     vector<int> v;

// //     void push(int val){

// //         v.push_back(val);
// //     }

// //     void pop(){
// //         v.pop_back();
// //     }

// //     int top(){
// //         return v[v.size()-1];

// //     }

// //     bool empty(){
// //         return v.size() ==0;
// //     }


// // };


// // int main(){

// //     Stack s;

// //     s.push(10);
// //     s.push(20);
// //     s.push(30);

// //     while(!s.empty()){
// //         cout << s.top() << " ";
// //         s.pop();
// //     }

// //     cout <<endl;


// //     return 0;
// // }