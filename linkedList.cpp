#include "linkedList.h"
#include <iostream>

void LinkedList::pushFront(int value) {
  Node *node{new Node{value}};
  node->next = head;
  head = node;
}

void LinkedList::display() const {
  Node *current = head;
  while (current != nullptr) {

    std::cout << current->data << " ,";
    current = current->next;
  }
}

void LinkedList::pushBack(int value) {
  Node *node{new Node{value}};
  Node *current{head};
  if (current == nullptr) {
    head = node;
    return;
  }
  while (current->next != nullptr) {
    current = current->next;
  }
  current->next = node;
}

void LinkedList::popFront() {
  if (head == nullptr)
    return;
  Node *current{head};
  head = head->next;
  delete current;
}

void LinkedList::popBack() {
  if (head == nullptr) {
    return;
  }
  if (head->next == nullptr) {
    popFront();
    return;
  }
  Node *current{head};
  while (current->next->next != nullptr) {
    current = current->next;
  }
  delete current->next;
  current->next = nullptr;
}

LinkedList::~LinkedList() {
  while (head != nullptr) {
    popFront();
  }
}

bool LinkedList::contains(int value) const {
  Node *current{head};
  while (current != nullptr) {
    if (current->data == value) {
      return true;
    }
    current = current->next;
  }
  return false;
}

void LinkedList::remove(int value) {
  if (head == nullptr)
    return;
  if (head->data == value) {
    popFront();
    return;
  }
  Node *current{head};
  while (current->next != nullptr && current->next->data != value) {
    current = current->next;
  }
  if (current->next == nullptr)
    return;
  Node *node{current->next};
  current->next = current->next->next;
  delete node;
}

void LinkedList::reverse() {
  Node *prev{nullptr};
  Node *next{nullptr};
  Node *current{head};
  while (current != nullptr) {
    next = current->next;
    current->next = prev;
    prev = current;
    current = next;
  }
  head = prev;
}

size_t LinkedList::size() const {
  size_t count{};
  Node *current{head};
  while (current != nullptr) {
    ++count;
    current = current->next;
  }
  return count;
}
bool LinkedList::isEmpty() const { return head == nullptr ? true : false; }
