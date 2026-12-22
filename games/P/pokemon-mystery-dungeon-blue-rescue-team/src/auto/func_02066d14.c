/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_020061d8();                              /* extern */
s32 func_020064c0();                              /* extern */
s32 func_0200d6d8();                    /* extern */
s32 func_0200d72c();                             /* extern */
s32 func_0200d890();                                /* extern */
s32 func_0202a060();                                /* extern */
s32 func_0206d1a8();                 /* extern */

s32 func_02066d14(s32 arg0, M2C_UNK arg1, void *arg2) {
    s16 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    if (func_0206d1a8(arg1, arg2) == 0) {
        return 0x11;
    }
    if ((u32) M2C_FIELD(arg2, u8 *, 0) >= 8U) {
        return 0x11;
    }
    if ((s32) M2C_FIELD(arg2, u8 *, 5) >= func_020061d8(M2C_FIELD(arg2, u8 *, 4))) {
        return 0x11;
    }
    temp_r0 = M2C_FIELD(arg2, s16 *, 0xC);
    if (temp_r0 == 0) {
        return 0x11;
    }
    if ((s32) temp_r0 >= 0x1A8) {
        return 0x11;
    }
    if (func_020064c0(M2C_FIELD(arg2, u8 *, 0x20)) != 0) {
        return 0x11;
    }
    switch (arg0) {                                 /* irregular */
        case 28:
            if (M2C_FIELD(arg2, u8 *, 0) != 1) {
                return 0x12;
            }
            if ((func_0200d6d8(2, M2C_FIELD(arg2, s32 *, 0x10)) != 0) ||
                (func_0200d6d8(4, M2C_FIELD(arg2, s32 *, 0x10)) != 0) ||
                (func_0200d6d8(6, M2C_FIELD(arg2, s32 *, 0x10)) != 0) || (func_0200d72c(M2C_FIELD(arg2, s32 *, 0x10)) != 0)) {
                return 7;
            }
            if (func_0200d890() == -1) {
                var_r0 = 0xD;
            } else {
                var_r0 = 0x16;
            }
            return var_r0;
        case 30:
            if (M2C_FIELD(arg2, u8 *, 0) != 4) {
                return 0x13;
            }
            if (func_0200d6d8(1, M2C_FIELD(arg2, s32 *, 0x10)) != 0) {
                var_r0_2 = 0x17;
            } else {
                var_r0_2 = 9;
            }
            return var_r0_2;
        case 32:
            if (M2C_FIELD(arg2, u8 *, 0) != 5) {
                return 0x14;
            }
            if ((func_0200d6d8(4, M2C_FIELD(arg2, s32 *, 0x10)) == 0) || (M2C_FIELD(arg2, s32 *, 0x28) != func_0202a060())) {
                return 0xB;
            }
            return 0x18;
        default:
            return -1;
    }
}
