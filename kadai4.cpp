#include "kadai4.h"
#include <stdio.h>

void drawTree(int h) {
    for (int i = 0; i < h; i++) {
        // space
        for (int s = 0; s < h - i - 1; s++) {
            printf(" ");
        }
        // star
        for (int k = 0; k < 2 * i + 1; k++) {
            printf("*");
        }
        printf("\n");
    }
}