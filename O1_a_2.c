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

    int visited[n];
    for (int i = 0; i < n; i++){
        visited[i] = 0;
    }

    printf("Frequency of Each Element :\n");
    for (int i = 0; i < n; i++){
        if (visited[i] == 0){
            int count = 1;
            for (int j = i + 1; j < n; j++){
                if (Array[i] == Array[j]){
                    count++;
                    visited[j] = 1;
                }
            }
            printf("Frequency of %d : %d\n",Array[i],count);
        }
    }

    return 0;
}
