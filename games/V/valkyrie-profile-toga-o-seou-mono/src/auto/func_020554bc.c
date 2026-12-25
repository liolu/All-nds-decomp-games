/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s64 func_02000e90();
s32 func_020554bc(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s64 temp_ret;
    s64 temp_ret_2;
    s64 temp_ret_3;
    void *temp_r1;

    M2C_FIELD(arg0, void **, 0xE8) = arg1;
    M2C_FIELD(arg0, void **, 0xF0) = NULL;
    M2C_FIELD(arg0, void **, 0xF4) = NULL;
    M2C_FIELD(arg0, void **, 0xF8) = NULL;
    temp_r0                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x38);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, void **, 0xF0) = (void *) (arg1 + temp_r0);
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x3C);
    if (temp_r0_2 != 0) {
        temp_r1                        = arg1 + temp_r0_2;
        M2C_FIELD(arg0, void **, 0xF4) = temp_r1;
        M2C_FIELD(arg0, void **, 0xF8) = (void *) (temp_r1 + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), u8 *, 0x30) * 8));
    }
    temp_ret                      = func_02000e90(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0xFC)  = (s32) temp_ret;
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (temp_ret >> 32);
    temp_ret_2                    = func_02000e90(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) temp_ret_2;
    M2C_FIELD(arg0, s32 *, 0x108) = (s32) (temp_ret_2 >> 32);
    temp_ret_3                    = func_02000e90(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x10C) = (s32) temp_ret_3;
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) (temp_ret_3 >> 32);
    return 1;
}
