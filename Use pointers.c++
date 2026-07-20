#include <iostream>

int main() {
    // 1. Declare a variable to work with
    int number = 42;

    // 1. Declare a pointer
    // The '*' indicates that 'ptr' will store the memory address of an integer
    int* ptr;

    // 2. Initialize the pointer & 3. Obtain the address of a variable
    // The '&' (address-of operator) gets the memory address of 'number'
    ptr = &number;

    // Direct display to show what's happening under the hood
    std::cout << "Value of 'number': " << number << std::endl;
    std::cout << "Address of 'number' (&number): " << &number << std::endl;
    std::cout << "Address stored in 'ptr': " << ptr << std::endl;

    std::cout << "-----------------------------------" << std::endl;

    // 4. Access (and modify) the variable by its address using the pointer
    // The '*' (dereference operator) accesses the value at the stored address
    std::cout << "Accessing 'number' via pointer (*ptr): " << *ptr << std::endl;

    // Modifying the value using the pointer
    *ptr = 100;
    std::cout << "New value of 'number' after modifying via *ptr: " << number << std::endl;

    return 0;
}