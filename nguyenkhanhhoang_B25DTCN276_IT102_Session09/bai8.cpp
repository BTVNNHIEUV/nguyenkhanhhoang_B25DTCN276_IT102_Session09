#include <stdio.h>

int main(){
    int n, i, j;
    int a[100];
    int sum = 0;
    int isPrime;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("\nCac so nguyen to trong mang la: ");
    for(i = 0; i < n; i++) {
        if(a[i] < 2) continue;

        isPrime = 1;
        for(j = 2; j * j <= a[i]; j++){
            if(a[i] % j == 0){
                isPrime = 0;
                break;
            }
        }

        if(isPrime){
            printf("%d ", a[i]);
            sum += a[i];
        }
    }
    printf("\nTong cac so nguyen to = %d\n", sum);

    return 0;
}
