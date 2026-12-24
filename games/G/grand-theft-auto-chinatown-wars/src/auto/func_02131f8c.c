/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02139080();
s32 func_02139074();
extern void *data_021f8790;

s32 func_02131f8c(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp4;
    M2C_UNK spC;
    s32 sp8;
    s32 sp0;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0_2;
    void *temp_r2;

    var_r7  = arg1;
    sp0     = arg2;
    var_r6  = arg3;
    sp4     = data_021f8790;
    temp_r2 = M2C_FIELD(data_021f8790, void **, 0x84);
    if (arg0 >= (u32) M2C_FIELD(temp_r2, u32 *, 8)) {
        return -1;
    }
    spC     = temp_r2 + 0xC + (arg0 * 0x10);
    temp_r0 = M2C_FIELD(sp4, s32 *, 0x90);
    sp8     = temp_r0;
    if (temp_r0 == 0) {
        sp8 = sp0;
    }
    var_r4 = 0;
    if (sp0 > 0) {
        sp4 += 0x34;
    loop_6:
        var_r5 = sp0 - var_r4;
        if (var_r5 > sp8) {
            var_r5 = sp8;
        }
        temp_r0_2 = M2C_FIELD(spC, s32 *, 4) - var_r6;
        if ((u32) var_r5 > temp_r0_2) {
            var_r5 = (s32) temp_r0_2;
        }
        if (var_r5 != 0) {
            if (func_02139080((s32) sp4, M2C_FIELD(spC, s32 *, 0) + var_r6, 0) == 0) {
                return -1;
            }
            var_r0 = func_02139074((s32) sp4, var_r7, var_r5);
            if (var_r0 >= 0) {
                var_r4 += var_r0;
                var_r6 += var_r0;
                var_r7 += var_r0;
                if (var_r4 >= sp0) {
                    goto block_15;
                }
                goto loop_6;
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_r0;
        }
        goto block_15;
    }
block_15:
    var_r0 = var_r4;
    return var_r0;
}
