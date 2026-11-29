#include "m2c.h"

void *func_0200a7b8(void);
void func_0200aa50(void);
void *func_0200a7ec(void);
void func_0200aa84(void);
void *func_0200a860(void);
void *func_0200aaf8(void);
void *func_0200a8e4(void);
void *func_0200ab48(void);

void func_ov114_020e32f8(s32 x, s32 y, s32 w, s32 h, s32 fill, s32 flags) {
    s32 v;
    u8 *base;
    u16 *p;
    s32 j;
    s32 i;

    if (w == 0) {
        return;
    }
    if ((flags & 2) == 0) {
        if ((flags & 1) == 0) {
            base = (u8 *) func_0200a7b8();
            func_0200aa50();
        } else {
            base = (u8 *) func_0200a7ec();
            func_0200aa84();
        }
    } else {
        if ((flags & 1) == 0) {
            base = (u8 *) func_0200a860();
            func_0200aaf8();
        } else {
            base = (u8 *) func_0200a8e4();
            func_0200ab48();
        }
        if (flags & 4) {
            base += 0x800;
        }
    }
    if (flags & 8) {
        base = (u8 *) 0x06810000;
    }
    p = (u16 *) (base + ((x + (y << 5)) << 1));
    v = (fill & 1) == 0 ? 0 : 0x7A;
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            p[j] = (u16) v;
        }
        p += 0x20;
    }
}
