 #include <stdio.h>

// Function definition
int add(int a, int b) {
    return a + b;
}

int main() {
    int num1 = 5;
    int num2 = 6;
    int result;

    // Function call to 'add'
    result = add(num1, num2); 

    printf("The sum is: %d\n", result); 

    // Another function call without storing the return value (if 'add' was void)
    // compute(7.8); // Example for a void function call

    return 0;
}