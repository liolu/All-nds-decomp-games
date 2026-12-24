/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                                /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020aced0();                            /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
s32 func_ov062_0222249c();                  /* extern */

void func_ov062_022244f4(s32 arg0, s32 arg1) {
    func_ov062_0222249c(arg0 + 0x30);
    if (func_020a74d8() != 0) {
        func_ov062_0222249c(arg0 + 0x30, arg1);
        if (func_020a6f30() != 0) {
            func_020a723c(func_ov062_0222249c(arg0 + 0x30, arg1), 1);
            func_020abffc(func_ov062_0222249c(arg0 + 0x30, arg1), 8, -1, 0);
            func_020ac300(func_ov062_0222249c(arg0 + 0x30, arg1), 0);
            func_020ac40c(func_ov062_0222249c(arg0 + 0x30, arg1), 0);
            func_ov062_0222249c(arg0 + 0x30, arg1);
            func_020aced0();
            func_020ac2f0(func_ov062_0222249c(arg0 + 0x30, arg1), 0xE39);
            func_020ad208(func_ov062_0222249c(arg0 + 0x30, arg1), 0x64);
            func_020ad218(func_ov062_0222249c(arg0 + 0x30, arg1), 5);
            func_020a75ac(func_ov062_0222249c(arg0 + 0x30, arg1), 0);
            func_020a6f74(func_ov062_0222249c(arg0 + 0x30, arg1), 1);
        }
    }
}
