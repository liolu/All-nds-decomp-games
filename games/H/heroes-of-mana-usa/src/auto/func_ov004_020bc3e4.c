#include "m2c.h"

extern void G3_MultMtx33(void *a);

void func_ov004_020bc3e4(s32 unused, s32 *src) {
    s32 b[9];
    volatile s32 a[9];
    s32 t0, t1, t2, t3, t4, t5, t6, t7, t8;

    t0   = src[0];
    b[0] = t0 >> 4;
    a[8] = t0;
    t1   = src[1];
    b[1] = t1 >> 4;
    a[7] = t1;
    t2   = src[2];
    b[2] = t2 >> 4;
    a[6] = t2;
    t3   = src[3];
    b[3] = t3 >> 4;
    a[5] = t3;
    t4   = src[4];
    b[4] = t4 >> 4;
    a[4] = t4;
    t5   = src[5];
    b[5] = t5 >> 4;
    a[3] = t5;
    t6   = src[6];
    b[6] = t6 >> 4;
    a[2] = t6;
    t7   = src[7];
    b[7] = t7 >> 4;
    a[1] = t7;
    t8   = src[8];
    a[0] = t8;
    b[8] = t8 >> 4;
    G3_MultMtx33(b);
}
