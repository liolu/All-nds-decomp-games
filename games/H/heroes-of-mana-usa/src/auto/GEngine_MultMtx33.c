#include "m2c.h"

extern void G3_MultMtx33(void *copy);

void GEngine_MultMtx33(s32 unused, s32 *mtx) {
    s32 shifted[9];
    volatile s32 copy[9];
    s32 m0, m1, m2, m3, m4, m5, m6, m7, m8;

    m0         = mtx[0];
    shifted[0] = m0 >> 4;
    copy[8]    = m0;
    m1         = mtx[1];
    shifted[1] = m1 >> 4;
    copy[7]    = m1;
    m2         = mtx[2];
    shifted[2] = m2 >> 4;
    copy[6]    = m2;
    m3         = mtx[3];
    shifted[3] = m3 >> 4;
    copy[5]    = m3;
    m4         = mtx[4];
    shifted[4] = m4 >> 4;
    copy[4]    = m4;
    m5         = mtx[5];
    shifted[5] = m5 >> 4;
    copy[3]    = m5;
    m6         = mtx[6];
    shifted[6] = m6 >> 4;
    copy[2]    = m6;
    m7         = mtx[7];
    shifted[7] = m7 >> 4;
    copy[1]    = m7;
    m8         = mtx[8];
    copy[0]    = m8;
    shifted[8] = m8 >> 4;
    G3_MultMtx33(shifted);
}
