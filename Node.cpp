#include <iostream>
#include "Node.hpp"

int main() {
    Node<int, std::string> N(5, "true");

    Node<int, std::string> N1(6, "600");

    N.setNext(&N1);
    
    std::cout<< N.getNext() -> getValue() << std::endl;
    std::cout << N.getNext() -> getKey() << std::endl;
    // std::cout << N1.getValue() << std::endl;
}