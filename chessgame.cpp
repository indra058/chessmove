#include <iostream> 
using namespace std; 
 
class Node { 
public: 
    string move; 
    Node* children[5];  
    int childCount; 
 
    Node(string m) { 
        move = m; 
        childCount = 0; 
        for (int i = 0; i < 5; i++) 
            children[i] = NULL; 
    } 
 
    void add(Node* child) { 
        if (childCount < 5) 
            children[childCount++] = child; 
    } 
}; 
 
void show(Node* node, int level = 0) { 
    for (int i = 0; i < level; i++) 
        cout << "  "; 
    cout << "- " << node->move << endl; 
 
    for (int i = 0; i < node->childCount; i++) 
        show(node->children[i], level + 1); 
} 
 
int main() { 
    Node* start = new Node("Start"); 
 
    Node* e4 = new Node("Pawn to E4"); 
    Node* d4 = new Node("Pawn to D4"); 
    start->add(e4); 
    start->add(d4); 
 
    Node* e4a = new Node("Knight to F3"); 
    Node* e4b = new Node("Bishop to C4"); 
    e4->add(e4a); 
    e4->add(e4b); 
 
    Node* d4a = new Node("Knight to C3"); 
    d4->add(d4a); 
 
    cout << "Chess Moves Tree:\n"; 
    show(start); 
 
    return 0; 
}