/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02067090();                          /* extern */
M2C_UNK func_020670bc();                            /* extern */
M2C_UNK func_020672c8();                            /* extern */
s32 func_020674fc();                                /* extern */
s32 func_02067524();                                /* extern */
s32 func_0207e334();                             /* extern */
s32 func_0207fec4();                     /* extern */
extern void *data_0218c974;
extern M2C_UNK data_022cd0f0;

s32 func_020683c8(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s8 var_r4;
    s8 var_r4_2;
    u16 temp_r1;

    var_r4 = M2C_FIELD(&data_022cd0f0, s8 *, 0x2E6);
    if (M2C_FIELD(data_0218c974, u16 *, 2) & 0x20) {
        var_r4 -= 1;
        if ((s32) var_r4 < 0) {
            var_r4 = 8;
        }
        if (func_0207e334() == 1) {
            func_0207fec4(0x1D, (u8) var_r4);
        } else {
            func_02067090((u8) var_r4);
        }
    }
    if (M2C_FIELD(data_0218c974, u16 *, 2) & 0x10) {
        var_r4_2 = var_r4 + 1;
        if ((s32) var_r4_2 >= 9) {
            var_r4_2 = 0;
        }
        if (func_0207e334() == 1) {
            func_0207fec4(0x1D, (u8) var_r4_2);
        } else {
            func_02067090((u8) var_r4_2);
        }
    }
    temp_r0_2 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x40;
    if (temp_r0_2 != 0) {
        if (func_0207e334(temp_r0_2) == 1) {
            func_0207fec4(0x1E, 0U);
        } else {
            func_020672c8();
        }
    }
    temp_r0_3 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x80;
    if (temp_r0_3 != 0) {
        if (func_0207e334(temp_r0_3) == 1) {
            func_0207fec4(0x1F, 0U);
        } else {
            func_020670bc();
        }
    }
    temp_r1   = M2C_FIELD(data_0218c974, u16 *, 4);
    temp_r0_4 = temp_r1 & 1;
    if (temp_r0_4 != 0) {
        if (func_0207e334(temp_r0_4) == 1) {
            return func_0207fec4(0x20, 0U);
        }
        return func_02067524();
    }
    temp_r0 = temp_r1 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (func_0207e334() == 1) {
        return func_0207fec4(0x21, 0U);
    }
    return func_020674fc();
}
