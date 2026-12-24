/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143460();
s32 func_ov170_02237520(s32 arg0, s32 arg1, s32 arg2) {
    unsigned int new_var;
    s32 sp8[5];
    u32 sp4;
    s32 sp0;
    s32 *var_r4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r1;
    s32 var_r5;
    u32 temp_r0;
    u32 var_r2;
    u32 var_r3;
    s32 *var_r4_2;
    sp0     = arg1;
    var_r3  = 0U;
    new_var = 0U;
    if (arg2 == 0) {
        return 0;
    }
    sp4 = 0;
    if (((u32) arg2) > var_r3) {
        var_r4 = sp8;
        var_r5 = arg1;
        do {
            *var_r4   = 0;
            *var_r4   = (*var_r4) + func_02143460(((*((s32 *) (((s8 *) (*((M2C_UNK *) var_r5))) + 0x74))) + 0x20) -
                                                  (*((s32 *) (((s8 *) arg0) + 0xE0))));
            temp_r0_2 = func_02143460(((*((s32 *) (((s8 *) (*((M2C_UNK *) var_r5))) + 0x78))) + 0x20) -
                                      (*((s32 *) (((s8 *) arg0) + 0xE4))));
            var_r5    = var_r5 + 4;
            *var_r4 += temp_r0_2;
            var_r4  = (s32 *) (((s8 *) var_r4) + 4);
            temp_r0 = sp4 + 1;
            sp4     = temp_r0;
        } while (temp_r0 < ((u32) arg2));
    }
    var_r2 = 0;
    var_r1 = -1;
    var_r2 = new_var;
    var_r3 = 0;
    if (((u32) arg2) > var_r2) {
        var_r4_2 = sp8;
        do {
            temp_r0_3 = *var_r4_2;
            if (temp_r0_3 < var_r1) {
                var_r1 = temp_r0_3;
                var_r2 = var_r3;
            }
            var_r3 += 1;
            var_r4_2 = (s32 *) (((s8 *) var_r4_2) + 4);
        } while (var_r3 < ((u32) arg2));
    }
    return *((s32 *) (((s8 *) sp0) + (var_r2 * 4)));
}
