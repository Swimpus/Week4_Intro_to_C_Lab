#include <stdio.h>
    int main(void) {
    int a = 10;
    int b = 20;
    int *p = &a;
    printf("a = %d\n", a); /* 1predict: _____ */ 
    printf("b = %d\n", b); /* 2predict: _____ */
    printf("*p = %d\n", *p); /* 3predict: _____ */
    printf("p == &a? = %d\n", p == &a); /* 4predict: _____ */
    *p = 99;
    printf("\nAfter *p = 99:\n");
    printf("a = %d\n", a); /* 5predict: _____ */
    printf("*p = %d\n", *p); /* 6predict: _____ */
    p = &b;
    printf("\nAfter p = &b:\n");
    printf("*p = %d\n", *p); /* 7predict: _____ */
    printf("a = %d\n", a); /* 8predict: _____ */
    *p = *p + 5;
    printf("\nAfter *p = *p + 5:\n");
    printf("b = %d\n", b); /* 9predict: _____ */
    return 0;
}


// Predictions!
// 1. 10
// 2. 20
// 3. 10 (Pointer with the address of a, dereferenced with * reveals the value held at the address of a)
// 4. (Is the address held in p (a) == to the &A (address of a) ?) True and remember that true in C is 1.
// 5. 99 (Setting *p =99 goes to the address pointed by the pointer and changes the value held in that address to 9)
// 6. 99 (In a way it goes to the address of a and changes whatever item is present)
// 7. 20  (p now points to b's address and looks inside b's home)
// 8. 99 (a is still the same)
// 9. 25 (*p = *p +5 == 20+5= 25)


// Questions
// 1. After changing p=&b you change to where the pointer is pointing.
// 123 Simpleton Street (a's address) ==> 781 Madley Grave (b's address)
// Doing *p now does not change the value of a now, since it does not hold a's address anymore.

// 2. p = &b changes the address that p points to.
// *p goes the address being pointed and changes the value.

// 3. If you print *p before giving it an address.
// It would give you an error.