//Lab-02
//Name: MD EMON
//Matric No. A24CS4023

#include <iostream>
#include <iomanip>
using namespace std;

class StudentNode {
public:
    string name;
    float CPA;
    StudentNode *next, *prev;

    StudentNode(string n = "", float c = 0) {
        name = n;
        CPA = c;
        next = NULL;
        prev = NULL;
    }
};

class List {
    StudentNode *head, *tail;

public:
    List() { head = tail = NULL; }

    void task1(StudentNode*);
    void task2(StudentNode*);
    void task3();
    void task4();
    void task5(StudentNode*, int);
    void task6();
};

// Task1: Create list with 1 node
void List::task1(StudentNode *newNode)
{
    head = newNode;
    head->next = head;
    head->prev = head;
    tail = newNode;
}

// Task2: Insert at end
void List::task2(StudentNode *newNode)
{
    tail->next = newNode;
    newNode->prev = tail;
    newNode->next = head;
    head->prev = newNode;
    tail = newNode;
}

// Task3: Print forward
void List::task3()
{
    cout << "Print forward:\n";

    StudentNode *temp = head;
    if (!temp) return;

    do {
        cout << "[" << setw(8) << temp->name << " " << temp->CPA << "] -> ";
        temp = temp->next;
    } while (temp != head);

    cout << "\n\n";
}
 
// Task4: Delete first node
void List::task4()
{
    if (head == NULL) return;

    StudentNode *temp = head;

    
    if (head == tail) {
        delete temp;
        head = tail = NULL;
        return;
    }

    head = head->next;
    head->prev = tail;
    tail->next = head;

    delete temp;
}

// Task5: Insert at position n
void List::task5(StudentNode *newNode, int n)
{
    if (n == 1) {  
        
        newNode->next = head;
        newNode->prev = tail;
        head->prev = newNode;
        tail->next = newNode;
        head = newNode;
        return;
    }

    int i = 1;
    StudentNode *temp = head;
    StudentNode *bef = NULL;

    while (i < n) {
        bef = temp;
        temp = temp->next;
        i++;
    }

    newNode->next = temp;
    newNode->prev = bef;
    bef->next = newNode;
    temp->prev = newNode;

    if (bef == tail)  
        tail = newNode;
}

// Task6: Delete last node
void List::task6()
{
    if (head == NULL) return;

    StudentNode *temp = tail;

    if (head == tail) {
        delete temp;
        head = tail = NULL;
        return;
    }

    tail = tail->prev;
    tail->next = head;
    head->prev = tail;

    delete temp;
}

int main()
{
    List StudList;

    StudentNode *s1 = new StudentNode("Lisa", 3.56);
    StudentNode *s2 = new StudentNode("Shah", 3.75);
    StudentNode *s3 = new StudentNode("Amin", 3.67);
    StudentNode *s4 = new StudentNode("Iman", 3.85);
    StudentNode *s5 = new StudentNode("Afiq", 3.61);

    cout << fixed << setprecision(2) << left;

    StudList.task1(s1);
    StudList.task2(s2);
    StudList.task2(s3);
    StudList.task3();

    StudList.task4();
    StudList.task3();

    StudList.task5(s4, 2);
    StudList.task5(s5, 3);
    StudList.task3();

    StudList.task6();
    StudList.task3();

    return 0;
}
