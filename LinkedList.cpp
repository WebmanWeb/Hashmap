#include <any>
#include "Node.hpp"
#include <iostream>

template <typename nodeKey, typename nodeValue>
class LinkedList {
    public:
        void push(Node<nodeKey, nodeValue>& newNode) {
            if (listSize == 0) {
                Start = &newNode;

                Last = Start;
            }
            else {
                Last -> setNext(&newNode);
                Last = Last -> getNext();
            }
            listSize += 1;
        }

        void pop() {
            if (listSize == 0) {
                return;
            }
            else {
                Node<nodeKey, nodeValue>* currentNode = Start;
                
                if (currentNode == nullptr) {
                    return;
                }
                else if (listSize == 1) {
                    Start = nullptr;
                    Last = nullptr;
                }
                else {
                    for (int i = 1; i < listSize - 1; i++) {
                        currentNode = currentNode -> getNext();
                    }

                    Node<nodeKey, nodeValue>* SecondLast = currentNode;

                    SecondLast -> setNext(nullptr);
                    Last = SecondLast;

                }
                listSize -= 1;

                return;
            }
        }

    private:

        Node<nodeKey, nodeValue>* Start = nullptr;
        Node<nodeKey, nodeValue>* Last = nullptr;
        int listSize = 0;
};

template <typename nodeKey, typename nodeValue>
Node<std::any, nodeValue> createNode(nodeKey i, nodeValue v) {
    Node<std::any, nodeValue> n(i, v);
    return n;
}

int main() {
    LinkedList<std::any, int> List;

    using n = Node<std::any, int>;

    n node1 = createNode(5, 6);

    n node2 = createNode(6, 9);

    n node3 = createNode("A", 9);

    List.push(node1);

    Node<std::any, int> n2(6, 900);
    List.push(n2);

    List.push(node3);
    // List.push(Node<std::string> N("A"));

    List.pop();
    List.pop();
    List.pop();

    std::cout << "Done" << std::endl;

    return 0;
}
