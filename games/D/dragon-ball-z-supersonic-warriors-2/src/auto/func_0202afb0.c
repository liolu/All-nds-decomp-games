/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011c8();                        /* extern */
M2C_UNK func_0202092c();                            /* extern */
M2C_UNK func_0202acdc();                      /* extern */

void func_0202afb0(void *arg0) {
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;

    func_0202092c();
    if (func_020011c8(0xCF3, arg0 + 0x26C) != 0) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0x25E);
        if (temp_r1 != 0) {
            M2C_FIELD(arg0, u16 *, 0x25E) = (u16) (temp_r1 - 1);
        }
        temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x10C);
        if ((u32) temp_r1_2 >= 2U) {
            M2C_FIELD(arg0, u16 *, 0x10C) = (u16) (temp_r1_2 - 2);
        }
    }
    temp_r1_3 = M2C_FIELD(arg0, u16 *, 0x25E);
    if (temp_r1_3 != 0) {
        M2C_FIELD(arg0, u16 *, 0x25E) = (u16) (temp_r1_3 - 1);
    }
    if (M2C_FIELD(arg0, u16 *, 0x25E) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x24A) == 0) {
        return;
    }
    func_0202acdc(arg0);
}
