#include <stdio.h>

int main(){
    int n, i;
    int a[100];
    int evenCount = 0, oddCount = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("\nCac so chan trong mang la: ");
    for(i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            evenCount++;
        }
    }
    printf("\nCac so le trong mang la: ");
    for(i = 0; i < n; i++) {
        if(a[i] % 2 != 0) {
            printf("%d ", a[i]);
            oddCount++;
        }
    }
    printf("\n\nTong so chan = %d", evenCount);
    printf("\nTong so le = %d\n", oddCount);

    return 0;
}

