#include <stdio.h>

int main(){
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);
    int i, j, count, maxCount = 0;
    int freq[100] = {0};

    for(i = 0; i < n; i++){
        count = 1;
        for(j = i + 1; j < n; j++){
            if (a[i] == a[j]) {
                count++;
            }
        }
        if(count > maxCount){
            maxCount = count;
        }
        freq[i] = count;
    }
    printf("Cac phan tu xuat hien nhieu nhat la: ");
    for(i = 0; i < n; i++){
        int alreadyPrinted = 0;
        for(j = 0; j < i; j++) {
            if(a[i] == a[j]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if(!alreadyPrinted && freq[i] == maxCount){
            printf("%d ", a[i]);
        }
    }
    printf("\n");
    return 0;
}

