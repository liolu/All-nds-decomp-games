/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205af98();
s32 func_0205b2c4(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    var_r4 = 0;
    if ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x8F)) {
        do {
            temp_r0 = M2C_FIELD((void *) func_0205af98((s32) arg0, var_r4), s32 *, 0x80);
            var_r4 += 1;
            var_r6 += temp_r0;
        } while ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x8F));
    }
    return var_r6;
}
