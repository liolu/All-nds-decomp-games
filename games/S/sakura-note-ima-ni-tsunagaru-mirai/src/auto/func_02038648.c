/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_000[0x258];
    s32 busy;
} Obj;

u8 *func_020350f4(void *gfx);
void func_02037e8c(Obj *self, s32 dst, s32 color, s32 x, s32 y);
extern u8 data_021ba59c[];

void func_02038648(Obj *self, s32 dst, s32 color, s32 ch, s32 x) {
    s32 v;
    s32 ink;
    s32 i;
    s32 left;
    s32 j;
    u8 *p;
    u8 *gfx;
    u8 *row;
    s32 y;
    u8 c;

    if (ch < 0 || ch > 0x100) {
        return;
    }
    self->busy = 1;
    gfx = func_020350f4(data_021ba59c);
    ink = 0;
    left = x + 0x10;
    switch (color) {
    case -4:
        ink = 1;
        break;
    case -5:
        ink = 6;
        break;
    case -6:
        ink = 3;
        break;
    case -7:
        ink = 5;
        break;
    case -8:
        ink = 4;
        break;
    case -9:
        ink = 2;
        break;
    case -34:
        ink = 7;
        break;
    }
    for (i = 0; i < 8; i++) {
        row = gfx + (((ch % 32) << 5) + ((ch / 32) << 10)) + (u32) (i * 4);
        y = i + 0x15;
        for (j = 0; j < 8; j++) {
            p = row + j / 2;
            c = *p;
            v = (j % 2 ? c >> 4 : c) & 0xF;
            if (v == 1) {
                v = ink;
            }
            func_02037e8c(self, dst, v, left + j, y);
        }
    }
    self->busy = 1;
}
