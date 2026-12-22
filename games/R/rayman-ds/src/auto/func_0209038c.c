/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_01fface8();    /* extern */

void func_0209038c(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    M2C_FIELD(arg1, s32 *, 0) = 0x1000;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0) = 0;
    M2C_FIELD(arg2, s32 *, 4) = 0x1000;
    M2C_FIELD(arg2, s32 *, 8) = 0;
    M2C_FIELD(arg3, s32 *, 0) = 0;
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 8) = 0x1000;
    if ((u32) M2C_FIELD(arg0, u32 *, 0) <= 3U) {
        return;
    }
    temp_r6  = func_01fface8(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x20),
                             M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x48));
    temp_r5  = func_01fface8(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x2C),
                             M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x48));
    temp_r4  = func_01fface8(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x38),
                             M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x48));
    temp_r11 = func_01fface8(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x20),
                             M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x54));
    sp8      = func_01fface8(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x2C),
                             M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x54));
    spC      = func_01fface8(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x38),
                             M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x54));
    sp10     = func_01fface8(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x20),
                             M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x60));
    sp14     = func_01fface8(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x2C),
                             M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x60));
    temp_r0  = func_01fface8(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x38),
                             M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x60));
    M2C_FIELD(arg1, s32 *, 0) = temp_r6;
    M2C_FIELD(arg1, s32 *, 4) = temp_r5;
    M2C_FIELD(arg1, s32 *, 8) = temp_r4;
    M2C_FIELD(arg2, s32 *, 0) = temp_r11;
    M2C_FIELD(arg2, s32 *, 4) = sp8;
    M2C_FIELD(arg2, s32 *, 8) = spC;
    M2C_FIELD(arg3, s32 *, 0) = sp10;
    M2C_FIELD(arg3, s32 *, 4) = sp14;
    M2C_FIELD(arg3, s32 *, 8) = temp_r0;
}
