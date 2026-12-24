/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 *func_02145504(u8 *arg0, u8 *arg1) {
    u8 *var_r0;
    u8 *var_r2;
    u8 temp_r0;
    u8 temp_r3;
    u8 temp_r4;
    u8 var_r0_2;
    u8 *var_r5;
    u8 *var_r6;

    var_r0 = arg0;
    if (arg1 != NULL) {
        temp_r3 = *arg1;
        if (temp_r3 != 0) {
            var_r2   = var_r0 + 1;
            var_r0_2 = *var_r0;
            if (var_r0_2 != 0) {
            loop_3:
                if (var_r0_2 == temp_r3) {
                    var_r6 = var_r2;
                    var_r5 = arg1 + 1;
                loop_5:
                    temp_r4 = *var_r5;
                    temp_r0 = *var_r6;
                    var_r5 += 1;
                    var_r6 += 1;
                    if (temp_r0 == temp_r4) {
                        if (temp_r0 != 0) {
                            goto loop_5;
                        }
                    }
                    if (temp_r4 == 0) {
                        return var_r2 - 1;
                    }
                    goto block_9;
                }
            block_9:
                var_r0_2 = *var_r2;
                var_r2 += 1;
                if (var_r0_2 == 0) {
                    goto block_10;
                }
                goto loop_3;
            }
        block_10:
            var_r0 = NULL;
        }
    }
    return var_r0;
}
