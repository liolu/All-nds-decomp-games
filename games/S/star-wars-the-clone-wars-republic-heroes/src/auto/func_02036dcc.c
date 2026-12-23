/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020375e8();                        /* extern */
s32 func_02037600();                        /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206f344();                    /* extern */

void func_02036dcc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r1;
    s32 var_r1_2;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0x5C);
    if (temp_r3 != -1U) {
        if (temp_r3 <= (u32) M2C_FIELD(arg0, u32 *, 0x14C)) {
            M2C_FIELD(arg0, u32 *, 0x150) = 1U;
        }
        temp_r3_2                     = M2C_FIELD(arg0, u32 *, 0x148);
        M2C_FIELD(arg0, u32 *, 0x148) = (u32) (temp_r3_2 + 1);
        if (temp_r3_2 >= (u32) M2C_FIELD(arg0, u32 *, 0x150)) {
            M2C_FIELD(arg0, u32 *, 0x148) = 0U;
            if (M2C_FIELD(arg0, u8 *, 0x145) != 0) {
                M2C_FIELD(arg0, u8 *, 0x145) = 0U;
                temp_r4                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), s32 *, 0xB4);
                temp_r0                      = func_0206ab28(0x10);
                var_r1                       = temp_r0;
                if (var_r1 != 0) {
                    var_r1 = func_02037600(temp_r0, temp_r4);
                }
                func_0206f344(temp_r4, var_r1);
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x145) = 1U;
            temp_r4_2                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), s32 *, 0xB4);
            temp_r0_2                    = func_0206ab28(0x10);
            var_r1_2                     = temp_r0_2;
            if (var_r1_2 != 0) {
                var_r1_2 = func_020375e8(temp_r0_2, temp_r4_2);
            }
            func_0206f344(temp_r4_2, var_r1_2);
        }
    }
}
