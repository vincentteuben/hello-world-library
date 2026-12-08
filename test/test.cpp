#include <fstream>
#include <iostream>
#include <iterator>
#include <string>
#include "hello.h"

int main(int argc, char** argv)
{
    if (argc != 2)
        return 1;

    std::ifstream file(argv[1], std::ios::binary);
    if (!file)
    {
        std::cerr << "Cannot open reference.txt\n";
        return 1;
    }

    const std::string expected((std::istreambuf_iterator<char>(file)),
                               std::istreambuf_iterator<char>());
    const std::string actual = hello();

    if (actual != expected)
    {
        std::cerr << "FAIL\nExpected: " << expected
                  << "\nActual:   " << actual << '\n';
        return 1;
    }

    std::cout << "PASS\n";
    return 0;
}
