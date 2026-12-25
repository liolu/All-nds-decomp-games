/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 w;
    s32 h;
} Size;

typedef struct Self {
    u8 unk_00[4];
    void *font;
    s32 spaceX;
    s32 spaceY;
    u8 unk_10[0x44];
    u16 x54;
    u16 x56;
} Self;

Size func_02026b48(void *font, s32 spaceX, s32 spaceY, u16 *text);

void func_ov007_020bf0ac(Self *arg0, u16 *text, s32 x, s32 y, u8 e, u8 f, s32 mode) {
    Size sz;
    Size tmp;
    s32 dx;
    s32 dy;

    tmp = func_02026b48(arg0->font, arg0->spaceX, arg0->spaceY, text);
    sz  = tmp;
    dx  = e - x;
    dy  = f - y;
    switch (mode) {
        case 1:
            arg0->x54 = x + (dx - sz.w) / 2;
            arg0->x56 = y + (dy - sz.h) / 2;
            break;
        case 0:
            arg0->x54 = x;
            arg0->x56 = y + (dy - sz.h) / 2;
            break;
        case 2:
            arg0->x54 = e - sz.w;
            arg0->x56 = y + (dy - sz.h) / 2;
            break;
    }
}
