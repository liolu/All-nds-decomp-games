/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8078(); /* extern */
M2C_UNK func_01ff8470();     /* extern */
s32 func_01ff87bc();                          /* extern */
M2C_UNK func_01ff87d4();                      /* extern */

void func_01ffec04(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if ((M2C_FIELD(arg0, s32 *, 0x158) != 0) && (M2C_FIELD(arg0, u8 *, 0x97) == 0)) {
        if (func_01ff87bc(arg0 + 0xC0) == 0) {
            func_01ff8078(sp30, arg0 + 0xC0, 1, arg0 + 0x120);
            func_01ff87d4(arg0 + 0xC0);
            (*(s32 *) sp8) = 0x88;
            func_01ff8470(sp24, sp30, sp8);
            M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) + (*(s32 *) sp24));
            M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + M2C_FIELD(sp24, s32 *, 4));
            M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) + M2C_FIELD(sp24, s32 *, 8));
        }
        if (func_01ff87bc(arg0 + 0xB4) == 0) {
            (*(s32 *) sp4) = M2C_FIELD(arg0, s32 *, 0x15C);
            func_01ff8470(sp18, arg0 + 0xB4, sp4);
            M2C_FIELD(arg0, s32 *, 0xA8) = (*(s32 *) sp18);
            M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(sp18, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(sp18, s32 *, 8);
            func_01ff87d4(arg0 + 0xB4);
            (*(s32 *) sp0) = 0x88;
            func_01ff8470(spC, arg0 + 0xA8, sp0);
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) + (*(s32 *) spC));
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + M2C_FIELD(spC, s32 *, 4));
            M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) + M2C_FIELD(spC, s32 *, 8));
        }
    }
}
