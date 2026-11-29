#include "m2c.h"

u8 *func_0200a7b8(void);
void func_0200aa50(void);
u8 *func_0200a7ec(void);
void func_0200aa84(void);
u8 *func_0200a860(void);
void func_0200aaf8(void);
u8 *func_0200a8e4(void);
void func_0200ab48(void);

void func_ov116_020e48f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *scr;
    u8 *row;
    s32 val;
    s32 x;
    s32 y;
    if (arg2 == 0) {
        return;
    }
    if (!(arg5 & 2)) {
        if (!(arg5 & 1)) {
            scr = func_0200a7b8();
            func_0200aa50();
        } else {
            scr = func_0200a7ec();
            func_0200aa84();
        }
    } else {
        if (!(arg5 & 1)) {
            scr = func_0200a860();
            func_0200aaf8();
        } else {
            scr = func_0200a8e4();
            func_0200ab48();
        }
        if (arg5 & 4) {
            scr += 0x800;
        }
    }
    row = scr + (arg0 + (arg1 << 5)) * 2;
    if ((arg4 & 1) == 0) {
        val = 0;
    } else {
        val = 0x1A3;
    }
    for (y = 0; y < arg3; y++) {
        for (x = 0; x < arg2; x++) {
            ((u16 *) row)[x] = val;
        }
        row += 0x40;
    }
}
