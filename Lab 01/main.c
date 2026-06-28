#include <stdio.h>

int main() {

    int pole1[] = {10, 20, 30, 40, 50};
    int pole2[] = {1, 2, 3, 4, 5};
    int pole3[5];
    int K = 3;
    int N = 5;

    printf("pole1: ");
    for (int i = 0; i < N; i++) {
        printf("%d", pole1[i]);
        if (i < N - 1) {
            printf(", ");
        }
    }
    printf("\n");
    printf("pole2: ");
    for (int i = 0; i < N; i++) {
        printf("%d", pole2[i]);
        if (i < N - 1) {
            printf(", ");
        }
    }
    printf("\n\n");

    printf("Prvky pole vynásobeny jejich indexem: ");
    for (int i = 0; i < N; i++) {
        pole1[i] = pole1[i] * i;
        printf("%d", pole1[i]);
        if (i < N - 1) {
            printf(", ");
        }
    }
    printf("\n\n");

    printf("Prvky dvou poli sečtené do třetího. Druhé pozpátku: ");
    for (int i = 0; i < N; i++) {
        pole3[i] = pole1[i] + pole2[N - 1 - i];
        printf("%d", pole3[i]);
        if (i < N - 1) {
            printf(", ");
        }
    }
    printf("\n\n");

    int docasne[5];
    for (int i = 0; i < N; i++) {
        docasne[i] = pole3[i];
    }

    for (int i = 0; i < (N - 1); i++) {
        for (int a = 0; a < (N - i - 1); a++) {
            if (docasne[a] < docasne[a + 1]) {
                int ulozeni = docasne[a];
                docasne[a] = docasne[a + 1];
                docasne[a + 1] = ulozeni;
            }
        }
    }

    printf("K nejvetsich prvku z tretiho pole: ");
    for (int i = 0; i < K && i < N; i++) {
        printf("%d", docasne[i]);
        if (i < (N - 1) && i < (K - 1)) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}