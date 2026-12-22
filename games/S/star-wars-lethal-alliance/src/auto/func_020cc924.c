/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020cc898();                  /* extern */

void func_020cc924(s32 arg0, void *arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;

    if (M2C_FIELD(arg1, u8 *, 0x28) & ~M2C_FIELD(arg1, u8 *, 0x30) & 4) {
        sp8 = M2C_FIELD(arg1, s32 *, 0x2C);
        func_020cc898(arg0 + 0x6C, &sp8);
        M2C_FIELD(arg1, u8 *, 0x30) = (u8) (M2C_FIELD(arg1, u8 *, 0x30) | 4);
    }
    if ((M2C_FIELD(arg1, u8 *, 0x28) & 8) && !(M2C_FIELD(arg1, u8 *, 0x30) & 8)) {
        sp4 = M2C_FIELD(arg1, s32 *, 0x2C);
        func_020cc898(arg0 + 0x80, &sp4);
        M2C_FIELD(arg1, u8 *, 0x30) = (u8) (M2C_FIELD(arg1, u8 *, 0x30) | 8);
    }
    if ((M2C_FIELD(arg1, u8 *, 0x28) & 0x10) && !(M2C_FIELD(arg1, u8 *, 0x30) & 0x10)) {
        sp0 = M2C_FIELD(arg1, s32 *, 0x2C);
        func_020cc898(arg0 + 0x94, &sp0);
        M2C_FIELD(arg1, u8 *, 0x30) = (u8) (M2C_FIELD(arg1, u8 *, 0x30) | 0x10);
    }
}
