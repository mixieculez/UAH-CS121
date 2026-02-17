#include <iostream>

int main() {
    std::string name = "Michael";

    std::string* p_name = &name;
    std::cout << *p_name << std::endl;

    int age = 23;
    int* p_age = &age;

    std::cout << *p_age << std::endl;
    return 0;
}
