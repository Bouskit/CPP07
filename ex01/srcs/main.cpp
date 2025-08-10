
#include "iter.hpp"
#include <iostream>

template <typename T>
static void printElem(T& elem) {
    std::cout << elem << "|";
}

template <typename T>
static void increment(T& elem) {
    ++elem;
}

template <typename T>
static void resetZero(T& elem) {
   elem = T();
}

int main() {


    //CHAR
    char chartab[] = {'a', 'b', 'c', 'd'};
    size_t len = sizeof(chartab) / sizeof(char);

    ::iter(chartab, len, printElem);
    std::cout << std::endl;

    ::iter(chartab, len, increment);
    ::iter(chartab, len, printElem);
    std::cout << std::endl;

    ::iter(chartab, len, resetZero);
    ::iter(chartab, len, printElem);
    std::cout << std::endl << std::endl;


    //ENTIER
    int inttab[] = {1, 2, 3, 4};
    size_t ilen = sizeof(inttab) / sizeof(int);
    
    ::iter(inttab, ilen, printElem);
    std::cout << std::endl;

    ::iter(inttab, ilen, increment);
    ::iter(inttab, ilen, printElem);
    std::cout << std::endl;

    ::iter(inttab, ilen, resetZero);
    ::iter(inttab, ilen, printElem);
    std::cout << std::endl << std::endl;


    //STRING
    std::string strtab[] = {"hello", "world", "!"};

    ::iter(strtab, 3, printElem);
    std::cout << std::endl;

    ::iter(strtab, 3, resetZero);
    ::iter(strtab, 3, printElem);
    std::cout << std::endl;

}