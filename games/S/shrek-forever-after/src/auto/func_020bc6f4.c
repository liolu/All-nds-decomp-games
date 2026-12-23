/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_01ffbc94();                 /* extern */
M2C_UNK func_0200be94();                    /* extern */
M2C_UNK func_0200be9c();                  /* extern */

s32 func_020bc6f4(void) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    if (func_01ffbc94(0x15, NULL, 0) != 0) {
        func_0200be94(0, 0x04000400);
    }
    sp14 = 0x1FAF3000;
    if (func_01ffbc94(0x32, &sp14, 1) != 0) {
        func_0200be9c(&sp14, 0x04000400);
    }
    sp10 = 0x7BDE;
    if (func_01ffbc94(0x33, &sp10, 1) != 0) {
        func_0200be9c(&sp10, 0x04000400);
    }
    spC = 0x400815FA;
    if (func_01ffbc94(0x32, &spC, 1) != 0) {
        func_0200be9c(&spC, 0x04000400);
    }
    sp8 = 0x40003D4A;
    if (func_01ffbc94(0x33, &sp8, 1) != 0) {
        func_0200be9c(&sp8, 0x04000400);
    }
    sp4 = 0x80081605;
    if (func_01ffbc94(0x32, &sp4, 1) != 0) {
        func_0200be9c(&sp4, 0x04000400);
    }
    sp0 = 0x80003D4A;
    if (func_01ffbc94(0x33, &sp0, 1) != 0) {
        func_0200be9c(&sp0, 0x04000400);
    }
    return 1;
}
