#include "m2c.h"

void *func_0200ae20(void);
void func_0200ab60(void);
void *func_0200ae00(void);
void func_0200ab40(void);
void *func_0200ad20(void);
void *func_0200aa94(void);
void *func_0200aca0(void);
void *func_0200aa4c(void);

void func_ov114_020de418(s32 x, s32 y, s32 w, s32 h, s32 fill, s32 flags) {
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
            base = (u8 *) func_0200ae20();
            func_0200ab60();
        } else {
            base = (u8 *) func_0200ae00();
            func_0200ab40();
        }
    } else {
        if ((flags & 1) == 0) {
            base = (u8 *) func_0200ad20();
            func_0200aa94();
        } else {
            base = (u8 *) func_0200aca0();
            func_0200aa4c();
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
