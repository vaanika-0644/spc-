#include <stdio.h>

// ==========================================
// 1. EXTERN VARIABLE DEMONSTRATION
// ==========================================
// An 'extern' variable is declared here. It tells the compiler that the 
// actual definition of 'globalVar' exists elsewhere (or later in the file).
extern int globalVar; 

void demonstrateStorageClasses(void) {
    // ==========================================
    // 2. AUTO (AUTOMATIC) VARIABLE
    // ==========================================
    // 'auto' is the default storage class for local variables.
    // Memory is allocated on the stack when the function starts and 
    // destroyed when it exits. 
    auto int autoVar = 1; 

    // ==========================================
    // 3. STATIC VARIABLE
    // ==========================================
    // 'static' variables preserve their value even after they go out of scope.
    // They are initialized only once (in the data segment) and persist 
    // until the program ends.
    static int staticVar = 1;

    // ==========================================
    // 4. REGISTER VARIABLE
    // ==========================================
    // 'register' suggests the compiler store the variable in a CPU register 
    // instead of RAM for faster access. 
    // Note: You cannot use the address-of operator (&) on a register variable.
    register int regVar = 10;

    // Incrementing the values to show the difference across multiple function calls
    autoVar++;
    staticVar++;
    regVar--;

    printf("Inside function:\n");
    printf("  autoVar (recreated each call) : %d\n", autoVar);
    printf("  staticVar (persists/cumulative): %d\n", staticVar);
    printf("  registerVar (fast-access loop): %d\n", regVar);
}

// Defining the external variable declared earlier
int globalVar = 100;

int main(void) {
    printf("--- First Call to demonstrateStorageClasses() ---\n");
    demonstrateStorageClasses();

    printf("\n--- Second Call to demonstrateStorageClasses() ---\n");
    demonstrateStorageClasses();

    printf("\n--- Third Call to demonstrateStorageClasses() ---\n");
    demonstrateStorageClasses();

    // Accessing the extern variable
    printf("\n--- Extern Variable Demonstration ---\n");
    printf("  Value of globalVar (extern)   : %d\n", globalVar);
    
    // Modifying the extern variable
    globalVar = 500;
    printf("  Modified globalVar (extern)   : %d\n", globalVar);

    return 0;
}
