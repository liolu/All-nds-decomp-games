/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad0[0x8];
    u8 *e18;
} M;

typedef struct {
    u8 pad0[0xa];
    u16 n;
    u8 pad1[0x18 - 0xc];
    u8 *p18;
} Mo;

typedef struct {
    u8 pad[0x2c];
    s32 f2c;
} Q;

typedef struct {
    u8 pad[0x3c];
    u8 *q3c;
} R;

typedef struct {
    u8 pad0[0x30c];
    u8 m1[0x30];
    u8 m2[0x124 - 0x30 + 0x30 - 0x30];
} Dummy;

typedef struct {
    u8 pad0[0x290];
    Mo *mo;
    R *r;
    u8 pad1[0x460 - 0x298];
    s32 f460;
    u8 pad2[0x49c - 0x464];
    s32 f49c;
} G;

extern G *data_ov000_02051548;

s32 MTX_Inverse43(void *, void *);
void SearchXZinCutModel(s32, s32, s32, s32);

s32 SearchAXAZnowTouch(s32 a, s32 b) {
    s32 i;
    s32 y;
    s32 o9;
    s32 o10;
    Mo *mo;

    a                         = (a - 0x80) * 1000 / 96;
    b                         = (0x60 - b) * 1000 / 96;
    y                         = -data_ov000_02051548->f49c;
    data_ov000_02051548->f460 = 0x80000000;
    if (MTX_Inverse43((u8 *) data_ov000_02051548 + 0x30c, (u8 *) data_ov000_02051548 + 0x33c) != 0) {
        return 0;
    }
    i  = 0;
    mo = data_ov000_02051548->mo;
    if ((s32) mo->n > 0) {
        o9  = 0;
        o10 = 0;
        do {
            if (*(s32 *) (((R *) data_ov000_02051548->r)->q3c + o9 + 0x2c) != 0) {
                SearchXZinCutModel(*(s32 *) (mo->p18 + o10), a, b, y);
            }
            i++;
            mo = data_ov000_02051548->mo;
            o9 += 0x34;
            o10 += 0x28;
        } while (i < (s32) mo->n);
    }
    if (data_ov000_02051548->f460 != 0x80000000) {
        return 1;
    }
    return 0;
}
