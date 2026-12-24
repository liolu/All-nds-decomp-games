/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020b2af8();                           /* extern */
M2C_UNK func_020b367c();                            /* extern */

void func_020b35dc(s32 arg0, u32 arg1, s32 arg2) {
    void *temp_r4;
    void *temp_r2;
    void *temp_r0_2;
    u32 var_r7;
    s32 var_r5;
    s32 temp_r3;
    s32 temp_r0;
    s32 sp0;
    s32 sp4;

    var_r7 = arg1;
    if (arg2 != 0) {
        func_020b367c();
    }
    if (var_r7 < (u32) (M2C_FIELD(func_020b2af8(arg0), u8 *, 0x79D) - 1)) {
        var_r5 = var_r7 * 0xC;
        do {
            sp0     = func_020b2af8(arg0) + 0x3B0;
            sp4     = var_r5;
            temp_r0 = var_r5 + 0xC;
            sp4     = temp_r0;
            temp_r4 = sp0 + temp_r0;
            temp_r3 = func_020b2af8(arg0) + 0x3B0;
            temp_r2 = temp_r3 + var_r5;
            var_r7 += 1;
            *(u16 *) ((s8 *) temp_r3 + var_r5) = *(u16 *) ((s8 *) sp0 + temp_r0);
            var_r5 += 0xC;
            M2C_FIELD(temp_r2, u16 *, 2)  = (u16) M2C_FIELD(temp_r4, u16 *, 2);
            M2C_FIELD(temp_r2, u8 *, 4)   = (u8) M2C_FIELD(temp_r4, u8 *, 4);
            M2C_FIELD(temp_r2, u8 *, 5)   = (u8) M2C_FIELD(temp_r4, u8 *, 5);
            M2C_FIELD(temp_r2, u8 *, 6)   = (u8) M2C_FIELD(temp_r4, u8 *, 6);
            M2C_FIELD(temp_r2, u8 *, 7)   = (u8) M2C_FIELD(temp_r4, u8 *, 7);
            M2C_FIELD(temp_r2, u16 *, 8)  = (u16) M2C_FIELD(temp_r4, u16 *, 8);
            M2C_FIELD(temp_r2, u8 *, 0xA) = (u8) M2C_FIELD(temp_r4, u8 *, 0xA);
            M2C_FIELD(temp_r2, u8 *, 0xB) = (u8) M2C_FIELD(temp_r4, u8 *, 0xB);
        } while (var_r7 < (u32) (M2C_FIELD(func_020b2af8(arg0), u8 *, 0x79D) - 1));
    }
    temp_r0_2                         = func_020b2af8(arg0);
    M2C_FIELD(temp_r0_2, u8 *, 0x79D) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0x79D) - 1);
}
