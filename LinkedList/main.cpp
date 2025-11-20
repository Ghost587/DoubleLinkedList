#include <iostream>
#include "DoubleLinkedList.h"

int main() {
    doubleLinkedList<int> l1;
    doubleLinkedList<double> l2;
    l1.addAtFront(2);
    l1.addAtFront(10);
    l1.addAtEnd(5);

    l1.print();
    std::cout << "Length if the List is " << l1.size() << std::endl;
    l1.removeFromFront();
    l1.print();
    l1.removeFromEnd();
    l1.print();
    std::cout << "Length if the List is " << l1.size() << std::endl;
}
