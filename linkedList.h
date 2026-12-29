#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include <cstddef>
class LinkedList {
private:
  class Node {
  public:
    int data;
    Node *next{nullptr};

    Node(int data) : data{data} {}
  };

  Node *head{nullptr};

public:
  void pushFront(int value);
  void display() const;
  void pushBack(int value);
  void popFront();
  void popBack();
  ~LinkedList();
  bool contains(int value) const;
  void remove(int value);
  void reverse();
  size_t size() const;
  bool isEmpty() const;
};

#endif
