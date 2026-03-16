#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    std::cout << "Hello, World!" << std::endl;

    if (argc > 1) {
        std::cout << "Arguments:" << std::endl;
        for (int i = 1; i < argc; i++) {
            std::cout << "  " << i << ": " << argv[i] << std::endl;
        }
    }

    return 0;
}
