/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b60();                                /* extern */
s32 func_02014cf8();                        /* extern */
M2C_UNK func_02060654();                      /* extern */

void func_020605a0(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    if (M2C_FIELD(arg0, s32 *, 0x6E8) != 0) {
        func_02011b48();
        if (func_02014cf8(func_02011b60(), 0x400) != 0) {
            M2C_FIELD(arg0, s32 *, 0x6F8) = (s32) (M2C_FIELD(arg0, s32 *, 0x6F8) + 0x80);
            temp_r2                       = M2C_FIELD(arg0, s32 *, 0x700);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6F8) > temp_r2) {
                M2C_FIELD(arg0, s32 *, 0x6F8) = temp_r2;
            }
        } else {
            func_02011b48();
            if (func_02014cf8(func_02011b60(), 0x800) != 0) {
                M2C_FIELD(arg0, s32 *, 0x6F8) = (s32) (M2C_FIELD(arg0, s32 *, 0x6F8) - 0x80);
                temp_r2_2                     = M2C_FIELD(arg0, s32 *, 0x6FC);
                if ((s32) M2C_FIELD(arg0, s32 *, 0x6F8) < temp_r2_2) {
                    M2C_FIELD(arg0, s32 *, 0x6F8) = temp_r2_2;
                }
            }
        }
        func_02011b48();
        if (func_02014cf8(func_02011b60(), 0x20) != 0) {
            M2C_FIELD(arg0, u16 *, 0x6EE) = (u16) (M2C_FIELD(arg0, u16 *, 0x6EE) - 0x200);
        } else {
            func_02011b48();
            if (func_02014cf8(func_02011b60(), 0x10) != 0) {
                M2C_FIELD(arg0, u16 *, 0x6EE) = (u16) (M2C_FIELD(arg0, u16 *, 0x6EE) + 0x200);
            }
        }
        func_02060654(arg0);
    }
}
