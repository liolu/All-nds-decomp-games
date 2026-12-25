/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 w;
    s32 h;
} Size;

typedef struct Self {
    u8 unk_00[0x30];
    s8 a30;
    s8 a31;
    u8 unk_32[2];
    s32 f34;
    s32 f38;
    u8 unk_3C[0x14];
    void *font;
} Self;

Size func_02026b48(void *font, s32 spaceX, s32 spaceY, u16 *text);

void func_ov008_020c5fc4(Self *arg0, u16 *text, s32 x, s32 y, u8 e, u8 f, s32 mode) {
    Size sz;
    Size tmp;
    s32 dx;
    s32 dy;

    dx  = e - x;
    dy  = f - y;
    tmp = func_02026b48(arg0->font, arg0->a30, arg0->a31, text);
    sz  = tmp;
    switch (mode) {
        case 1:
            arg0->f34 = x + (dx - sz.w) / 2;
            arg0->f38 = y + (dy - sz.h) / 2;
            break;
        case 0:
            arg0->f34 = x;
            arg0->f38 = y + (dy - sz.h) / 2;
            break;
        case 2:
            arg0->f34 = e - sz.w;
            arg0->f38 = y + (dy - sz.h) / 2;
            break;
    }
    if (arg0->f34 < 0) {
        arg0->f34 = 0;
    }
    if (arg0->f38 < 0) {
        arg0->f38 = 0;
    }
}
