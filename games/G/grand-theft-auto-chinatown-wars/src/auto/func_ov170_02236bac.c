/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02056074();
s32 func_ov170_02236bac(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1;
    u32 var_r4;
    void *temp_r0_2;
    void *var_r5;

    sp0    = arg0;
    var_r4 = 0;
    if (var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x208)) {
        var_r5 = sp0;
        do {
            temp_r0 = M2C_FIELD(var_r5, s32 *, 0xB0);
            if ((temp_r0 != 0) && (M2C_FIELD((void *) func_02056074(temp_r0), u8 *, 0xC) != 0)) {
                temp_r0_2 = (void *) func_02056074(M2C_FIELD(var_r5, s32 *, 0xB0));
                temp_r1   = M2C_FIELD(temp_r0_2, s16 *, 0x18) - 0x2E;
                temp_r0_3 = M2C_FIELD(temp_r0_2, s16 *, 0x1A) - 0x13C;
                if ((arg1 >= temp_r1) && (arg1 < (s32) (temp_r1 + 0x5C)) && (arg2 >= temp_r0_3) &&
                    (arg2 < (s32) (temp_r0_3 + 0x5C))) {
                    return 1;
                }
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (u32) M2C_FIELD(sp0, u32 *, 0x208));
    }
    return 0;
}
