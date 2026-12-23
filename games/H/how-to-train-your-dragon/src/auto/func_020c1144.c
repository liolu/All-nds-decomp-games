/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020bfd68();                /* extern */

void func_020c1144(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r6;
    s8 var_r2;
    s8 var_r3;
    s8 var_r3_2;
    u8 temp_r1;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg1, void **, 4);
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0);
    temp_r4 = temp_r1 & 0x40;
    if (temp_r4 != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x6B) = var_r3;
    if (0x20 & temp_r1) {
        var_r3_2 = 1;
    } else {
        var_r3_2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x6A) = var_r3_2;
    temp_r6                     = temp_r1 & 0x80;
    if (temp_r6 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x6C)  = var_r2;
    M2C_FIELD(arg0, u16 *, 0x68) = (u16) (M2C_FIELD(temp_r0, u8 *, 1) * 0x10);
    M2C_FIELD(arg0, u16 *, 0x68) = (u16) (M2C_FIELD(arg0, u16 *, 0x68) | 0x4000);
    temp_r0_2                    = func_020bfd68(temp_r0 + 2, arg0 + 0x60);
    if (temp_r4 != 0) {
        func_020bfd68(temp_r0_2, arg0 + 0x64);
    }
    if (temp_r4 != 0) {
        if (temp_r6 != 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x48);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
}
