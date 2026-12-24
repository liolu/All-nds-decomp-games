/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern int data_020b8aac;
extern int data_020b8ab0[56];

static inline int Random_Next(void) {
    int i;

    data_020b8aac++;
    if (data_020b8aac > 55) {
        for (i = 1; i <= 24; i++) {
            data_020b8ab0[i] = data_020b8ab0[i] - data_020b8ab0[i + 31];
        }
        for (i = 25; i <= 55; i++) {
            data_020b8ab0[i] = data_020b8ab0[i] - data_020b8ab0[i - 24];
        }
        data_020b8aac = 1;
    }
    return data_020b8ab0[data_020b8aac];
}

int func_0204ef0c(int min, int max) {
    int range;

    if (max != min) {
        range = max - min;
        if (range < 0) {
            range = -range;
        }
        min += (u32) Random_Next() % (u32) range;
    }
    return min;
}
