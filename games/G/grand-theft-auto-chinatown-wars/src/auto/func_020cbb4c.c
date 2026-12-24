/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_020cbb4c(void *arg0, s32 arg1) {
    s32 sp0;
    u32 var_r6;
    u32 var_r7;
    u8 var_r4;
    void **temp_r0;
    void **temp_r0_2;

    sp0 = arg1;
    if (arg1 != 0) {
        var_r4 = M2C_FIELD(arg0, u8 *, 0);
        var_r7 = 7;
    } else {
        var_r4 = M2C_FIELD(arg0, u8 *, 1);
        var_r7 = 1;
    }
    var_r6 = 0;
    if (var_r6 < var_r7) {
        do {
            if (sp0 != 0) {
                var_r4 += 1;
                if ((u32) var_r4 > 7U) {
                    var_r4 = 0;
                }
                temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), void ***, 0x14);
                if ((temp_r0 != 0) && (M2C_FIELD(*temp_r0, s32(**)(), 0x24)(temp_r0) != 0)) {
                    return var_r4;
                }
                goto block_17;
            }
            var_r4 += 1;
            if (var_r4 == 1) {
                var_r4 = 8;
            }
            if ((u32) var_r4 > 9U) {
                var_r4 = 0;
            }
            temp_r0_2 = M2C_FIELD((arg0 + (var_r4 * 4)), void ***, 0x14);
            if ((temp_r0_2 != 0) && (M2C_FIELD(*temp_r0_2, s32(**)(), 0x24)(temp_r0_2) != 0)) {
                return var_r4;
            }
        block_17:
            var_r6 += 1;
        } while (var_r6 < var_r7);
    }
    return 0xCU;
}
