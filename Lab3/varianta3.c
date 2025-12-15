#include <stdio.h>
int nrEgale(int row[], int m) {
    int max = 1;
    for (int i = 0; i < m; i++) {
        int count = 1;
        for (int j = i + 1; j < m; j++) {
            if (row[i] == row[j]) {
                count++;
            }
        }
        if (count > max)
            max = count;
    }
    return max;
}
int main() {
    int N, M;
    int a[100][100];
    int key[100];
    printf("Introduceti numarul de linii (N): ");
    scanf("%d", &N);
    printf("Introduceti numarul de coloane (M): ");
    scanf("%d", &M);
    printf("Introduceti elementele matricei:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for (int i = 0; i < N; i++) {
        key[i] = nrEgale(a[i], M);
    }
    for (int i = 0; i < N - 1; i++) {
        for (int j = i + 1; j < N; j++) {
            if (key[i] > key[j]) {
                int tempKey = key[i];
                key[i] = key[j];
                key[j] = tempKey;
                for (int k = 0; k < M; k++) {
                    int temp = a[i][k];
                    a[i][k] = a[j][k];
                    a[j][k] = temp;
                }
            }
        }
    }
    printf("\nMatricea sortata:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}