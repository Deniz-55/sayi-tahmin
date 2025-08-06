#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int tahmin, dogru_sayi, deneme = 0;
    
    // Rastgele sayı üret
    srand(time(NULL));
    dogru_sayi = rand() % 100 + 1;
    
    printf("1-100 arasında bir sayı tuttum!\n");
    printf("Tahmin etmeye çalışın.\n\n");
    
    do {
        printf("Tahmininiz: ");
        scanf("%d", &tahmin);
        deneme++;
        
        if(tahmin < dogru_sayi) {
            printf("Daha büyük bir sayı deneyin!\n");
        } else if(tahmin > dogru_sayi) {
            printf("Daha küçük bir sayı deneyin!\n");
        } else {
            printf("Tebrikler! %d denemede doğru tahmin ettiniz!\n", deneme);
        }
    } while(tahmin != dogru_sayi);
    
    return 0;
} 