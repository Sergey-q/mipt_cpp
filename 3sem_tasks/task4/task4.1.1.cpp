#include <fstream>
#include <iostream>

int main() {
    std::ifstream in("input.txt");
    if (!in) {
        std::cerr << "Cannot open input.txt\n";
        return 1;
    }

    std::ofstream out("output.txt");
    if (!out) {
        std::cerr << "Cannot open output.txt for writing\n";
        return 1;
    }

    //rdbuf() выводит буффер как есть. Если надо построчно - будем делать std::getline(in, std::string line);
    // std::cout << in.rdbuf();
    out << in.rdbuf();

    return 0;
}