#include<iostream>
#include <cmath>
using namespace std;

class Node {
public:
	int data;
	Node* next;

	Node(int data) {
		this->data = data;
		this->next = NULL;
	}
};

void insertAtHead(int data, Node* &head) {
	Node* new_node = new Node(data);

	new_node->next = head;
	head = new_node;
}

void printLL(Node* &head) {
	Node* temp = head;

	while(temp != NULL) {
		cout<< temp->data << " ";
		temp = temp->next;
	}
	cout<< "\n";
}

void findMiddle(Node* &head) {
	int count = 1;
    int k = 1;

	Node* temp = head;
    Node* temp2 = head;

	while(temp != NULL) {
		count++;
        temp = temp->next;
	}

    while(k<ceil(count/2) && temp2 != NULL){
        temp2 = temp2->next;
        k++;
    }

    cout<<"\n"<<temp2->data<<endl;
}

int main() {
	Node* node1 = new Node(10);

	Node* head = node1;

	insertAtHead(5, head);
	insertAtHead(69, head);
	insertAtHead(70, head);

	printLL(head);

	return;
}