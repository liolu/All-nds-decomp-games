/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203e654();     /* extern */
s32 func_02040520();                          /* extern */
s32 func_020b3f68();                    /* extern */

s32 func_020403e4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    temp_r3 = arg1 + 0x121;
    sp4     = (s32) (temp_r3 + ((u32) (temp_r3 >> 4) >> 0x1B)) >> 5;
    temp_r0 = func_020b3f68(arg2 + 0x115, 0x22);
    sp0     = temp_r0;
    temp_ip = sp4 - 0xA;
    if (temp_ip < 0) {
        if (func_02040520(arg0) != 0) {
            var_r0_4 = M2C_FIELD(arg0, s32 *, 0x9998) * 0x12;
        } else {
            var_r0_4 = -1;
        }
        return var_r0_4;
    }
    if (temp_ip > 5) {
        if (func_02040520(arg0) != 0) {
            var_r0_3 = M2C_FIELD(arg0, s32 *, 0x9998) * 0x12;
        } else {
            var_r0_3 = -1;
        }
        return var_r0_3;
    }
    temp_r3_2 = temp_r0 - 0xA;
    if (temp_r3_2 < 0) {
        if (func_02040520(arg0) != 0) {
            var_r0_2 = M2C_FIELD(arg0, s32 *, 0x9998) * 0x12;
        } else {
            var_r0_2 = -1;
        }
        return var_r0_2;
    }
    if (temp_r3_2 > 2) {
        if (func_02040520(arg0) != 0) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x9998) * 0x12;
        } else {
            var_r0 = -1;
        }
        return var_r0;
    }
    sp4 = temp_ip;
    sp0 = temp_r3_2;
    func_0203e654(&sp4, 0, 5);
    func_0203e654(&sp0, 0, 2);
    return (sp0 * 6) + ((M2C_FIELD(arg0, s32 *, 0x998C) * 0x12) + sp4);
}
