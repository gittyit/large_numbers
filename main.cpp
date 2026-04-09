#include <fmt/core.h>
#include <stdio.h>
#include <iostream>
#include <boost/multiprecision/cpp_int.hpp>


int main(int argc, char *argv[]){

    using namespace boost::multiprecision;
    cpp_int num;
    std::string str;

    fmt::print("qqq\n");
    std::cin >> str;
    num = (cpp_int)str;
    std::cout << "num=" << num;
    // fmt::print("\nparams: {}", argv[1]);
    exit(0);
}