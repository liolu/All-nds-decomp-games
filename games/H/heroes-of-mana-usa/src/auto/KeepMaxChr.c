/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[8];
    u16 v[2][2];
} Out;

void KeepMaxChr(u8 *p, Out *o) {
    u16 i;
    u16 j;
    s32 max;
    s32 n;
    u8 *q;

    q   = p;
    max = 0;
    p += *(u16 *) (p + 2);
    n = *(u16 *) p;
    for (i = 0; i < n; i++) {
        if (max < *(u16 *) (p + *(u16 *) (p + 2 + i * 2))) {
            max = *(u16 *) (p + *(u16 *) (p + 2 + i * 2));
        }
    }
    if (*(u16 *) (q + 4) & 0x8000) {
        max *= 2;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            o->v[i][j] = (u16) max;
        }
    }
}
