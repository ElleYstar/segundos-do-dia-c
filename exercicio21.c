#include <stdio.h>

int main() {
    int h, m, s;
    scanf("%d %d %d", &h, &m, &s);

    int total_segundos = h * 60 * 60 + m * 60 + s;

    printf("La se foram %d segundos que não voltam mais...", total_segundos);

    return 0;
    
}