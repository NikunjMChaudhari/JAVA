#include <stdio.h>

int main() {
    int n;
    printf("Enter Array Len : ");
    scanf("%d",&n);
    int Array[n];
    for (int i = 0; i < n; i++){
        printf("Enter %dth Element : ",i+1);
        scanf("%d",&Array[i]);
    }

    printf("Array Elements : ");
    for (int i = 0; i < n; i++){
        printf("%d ",Array[i]);
    }
    printf("\n");

    int count = 0;
    printf("Duplicate Elements : ");
    for (int i = 0; i < n; i++){
        int duplicate = 0;
        for (int j = i + 1; j < n; j++){
            if (Array[i] == Array[j]){
                duplicate = 1;
                break;
            }
        }

        if (duplicate == 1){
            printf("%d ",Array[i]);
            count++;
        }
    }

    printf("\nCount of Duplicate Elements : %d\n",count);

    return 0;
}
