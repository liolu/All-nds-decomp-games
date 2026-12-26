/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 m[3][4];
} Mtx;

void func_ov000_01ff8b70(Mtx *a, Mtx *b) {
    int i;
    int j;

    for (i = 0; i < 3; i++) {
        s32 y = a->m[i][1];
        s32 x = a->m[i][0];
        s32 z = a->m[i][2];

        for (j = 0; j < 3; j++) {
            a->m[i][j] = (s32) ((((s64) x * b->m[0][j] + (s64) y * b->m[1][j]) + (s64) z * b->m[2][j] + 0x800) >> 12);
        }
        a->m[i][3] += (s32) ((((s64) x * b->m[0][3] + (s64) y * b->m[1][3]) + (s64) z * b->m[2][3] + 0x800) >> 12);
    }
}
