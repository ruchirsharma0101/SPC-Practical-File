#include <stdio.h>

// Global variable with external linkage
int shared_counter = 10;

void demonstrate_storage_classes(void) {
    // Automatic local variable (default for local variables)
    auto int local_auto = 5;

    // Static local variable retains its value across function calls
    static int call_count = 0;

    // Hint to store in a CPU register (cannot take its address with &)
    register int fast_loop_var = 3;

    // Declaration referencing the external variable
    extern int shared_counter;

    call_count++;
    shared_counter += 2;

    printf("Call #%d | auto: %d | static: %d | register: %d | extern: %d\n",
           call_count, local_auto, call_count, fast_loop_var, shared_counter);
}

int main(void) {
    for (int i = 0; i < 3; i++) {
        demonstrate_storage_classes();
    }

    return 0;
}