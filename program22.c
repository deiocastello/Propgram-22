#include <stdio.h>

long long faktorial(int n) {
    long long hasil = 1;
    int i;
    
    for(i = 1; i <= n; i++) {
        hasil *= i;
    }
    
    return hasil;
}

int main() {
    int n;
    
    printf("Masukkan bilangan: ");
    scanf("%d", &n);
    
    printf("%d! = %lld", n, faktorial(n));
    
    return 0;
}