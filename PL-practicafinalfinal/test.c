#include <stdio.h>

int factorial(int n) {
    if (n == 0) {
        return 1;
    } else {
        // En la traducción, el string "%d %d\n" se ignora
        printf("%d %d\n", n, n * factorial(n - 1));
        return n * factorial(n - 1); // Añadido para que el código sea funcional
    }
}

main() {
    factorial(5);
    return 0;
}