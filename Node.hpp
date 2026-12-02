#pragma once

template <typename nodeKey, typename nodeValue>

// Node Class: A thing that holds a key and value, and can point towards a certain address
class Node {
    public:
        Node(nodeKey key, nodeValue value) {
            Key = key;
            Value = value;
            nextPtr = nullptr;
        }

        void setNext(Node<nodeKey, nodeValue>* address) {
            nextPtr = address;
        }

        Node* getNext() {
            return nextPtr;
        }

        nodeKey getKey() {
            return Key;
        }

        nodeValue getValue() {
            return Value;
        }

    private:
        nodeKey Key;
        nodeValue Value;
        Node* nextPtr;

};
