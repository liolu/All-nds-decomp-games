/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    void *unk0;
    s16 width;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 base;
    s16 used;
    u16 map[0x400];
    u8 palette;
} Window;

s32 func_02085acc(Window *);

u32 func_02085738(Window *arg0) {
    s32 scale;

    if (arg0->unk9 == 0) {
        scale = 8;
    } else {
        scale = 16;
    }
    return ((arg0->width * scale) & 0xFFF) | ((u8) (arg0->unk8 | arg0->unk9 | arg0->unk7) << 12) | ((arg0->unk6 & 0xF) << 20) |
           ((func_02085acc(arg0) & 0xFF) << 24);
}
