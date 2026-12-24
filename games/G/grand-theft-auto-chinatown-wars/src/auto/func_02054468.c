/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054468(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    u8 var_r1;

    var_r1 = 0;
    if ((u32) var_r1 < (u32) M2C_FIELD(arg0, u8 *, 0x8D)) {
        do {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x88);
            temp_r4 = var_r1 * 4;
            if (*(s32 *) ((s8 *) temp_r5 + temp_r4) != 0) {
                *(s32 *) ((s8 *) temp_r5 + temp_r4) = 0;
            }
            var_r1 += 1;
        } while ((u32) var_r1 < (u32) M2C_FIELD(arg0, u8 *, 0x8D));
    }
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
}
