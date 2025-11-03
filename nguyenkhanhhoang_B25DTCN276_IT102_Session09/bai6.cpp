#include <stdio.h>
int main(){
    int n, i, x;
    int a[100];
    int found = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);

    printf("Vi tri x xuat hien trong mang (tinh tu 1): ");
    for(i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d ", i + 1);
            found = 1;
        }
    }
    if(found == 0){
        printf("\nKhong tim thay gia tri %d trong mang.\n", x);
    } else{
        printf("\n");
    }

    return 0;
}

