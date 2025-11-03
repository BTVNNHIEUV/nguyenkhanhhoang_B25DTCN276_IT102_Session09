#include <stdio.h>

int main(){
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);
    int i, j, count, maxCount = 0, mostFreq;

    for(i = 0; i < n; i++){
        count = 1;
        for(j = i + 1; j < n; j++){
            if(a[i] == a[j]){
                count++;
            }
        }
        if(count > maxCount){
            maxCount = count;
            mostFreq = a[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFreq);

    return 0;
}

