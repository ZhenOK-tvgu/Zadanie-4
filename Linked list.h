#pragma once
#include <iostream>
using namespace std;

template <class T>
class LinkedList
{
private:
	struct Node {
		T data;
		Node* next;
		Node(const T& value) : data(value), next(nullptr) {}
	};
	Node* head;
	int count;
public:
	LinkedList();
	LinkedList(const LinkedList& list);
	LinkedList<T>& operator=(const LinkedList<T>& list);
	bool isEmpty() const;
	~LinkedList();
};

template<class T>
inline LinkedList<T>::LinkedList()
{
	head = nullptr;
	count = 0;
}

template<class T>
inline LinkedList<T>::LinkedList(const LinkedList& list)
{
	head = nullptr;
	count = 0;
	Node* current = list.head;
	while (current != nullptr) {
		Node* newNode = new Node(current->data);
		if (head == nullptr) {
			head = newNode;
		}
		else {
			Node* temp = head;
			while (temp->next != nullptr) {
				temp = temp->next;
			}
			temp->next = newNode;
		}
		current = current->next;
		count++;
	}
}

template<class T>
inline LinkedList<T>& LinkedList<T>::operator=(const LinkedList<T>& list)
{
	if (this != &list) {
		while (head != nullptr) {
			Node* temp = head;
			head = head->next;
			delete temp;
		}
		head = nullptr;
		count = 0;
		
		Node* current = list.head;
		while (current != nullptr) {
			Node* newNode = new Node(current->data);
			if (head == nullptr) {
				head = newNode;
			}
			else {
				Node* temp = head;
				while (temp->next != nullptr) {
					temp = temp->next;
				}
				temp->next = newNode;
			}
			current = current->next;
			count++;
		}
	}
	return *this;
}

template<class T>
inline bool LinkedList<T>::isEmpty() const
{
	return head == nullptr;
}

template<class T>
inline LinkedList<T>::~LinkedList()
{
	while (head != nullptr) {
		Node* temp = head;
		head = head->next;
		delete temp;
	}
	count = 0;
}
