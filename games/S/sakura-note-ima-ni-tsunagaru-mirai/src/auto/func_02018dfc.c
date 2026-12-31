/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef union {
    struct {
        u32 attr01;
        u16 attr2;
        u16 affine;
    };
    struct {
        u32 y : 8;
        u32 rsMode : 2;
        u32 objMode : 2;
        u32 mosaic : 1;
        u32 colorMode : 1;
        u32 shape : 2;
        u32 x : 9;
        u32 rsParam : 5;
        u32 size : 2;
    };
} Oam;

typedef struct {
    u16 pad0[3];
    s16 pa;
    u16 pad1[3];
    s16 pb;
    u16 pad2[3];
    s16 pc;
    u16 pad3[3];
    s16 pd;
} Affine;

typedef struct {
    s32 m[4];
} Mtx22;

extern Affine data_020a9a44[];
void func_0201be40(s16 x, s16 y, s32 z, Oam *oam, s32 a, s32 b, s32 c);
void func_0201c090(s16 x, s16 y, s32 z, Oam *oam, s32 a, s32 b, s32 c, Mtx22 *mtx);

static inline u16 GetParam(Oam *oam) {
    u32 attr = oam->attr01;
    if (!(attr & 0x300)) {
        return 0;
    }
    return (attr & 0x3E000000) >> 25;
}

void func_02018dfc(Oam *oam, s32 count, s32 arg2, s32 arg3, s32 arg4) {
    int i;
    Oam *obj;

    *(volatile u32 *) 0x04000444 = 0;
    for (i = 0; i < count; i++) {
        s16 x = (oam[i].attr01 & 0x01FF0000) >> 16;
        s16 y = oam[i].attr01 & 0xFF;
        obj = &oam[i];

        if (x > 0xFF) {
            x |= 0xFF00;
        }
        if (y > 0xBF) {
            y |= 0xFF00;
        }
        *(volatile u32 *) 0x04000454 = 0;
        if (oam[i].attr01 & 0x300) {
            Affine *p = &data_020a9a44[GetParam(&oam[i])];
            Mtx22 mtx;

            mtx.m[0] = (s16) (p->pa << 4);
            mtx.m[1] = (s16) (p->pb << 4);
            mtx.m[2] = (s16) (p->pc << 4);
            mtx.m[3] = (s16) (p->pd << 4);
            func_0201c090(x, y, -1, obj, arg2, arg3, arg4, &mtx);
        } else {
            func_0201be40(x, y, -1, obj, arg2, arg3, arg4);
        }
    }
    *(volatile u32 *) 0x04000448 = 1;
}
