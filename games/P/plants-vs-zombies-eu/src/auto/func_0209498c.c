/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                                /* extern */
s32 func_01ff98a8();                                /* extern */
M2C_UNK func_01ffa308();                    /* extern */

void func_0209498c(void *arg0) {
    s32 sp0;
    s32 *var_r0;
    s32 temp_r1;
    s32 var_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x290) != -1) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x294) + 0x65;
        sp0     = temp_r1;
        if (temp_r1 < (s32) M2C_FIELD(arg0, s32 *, 0x88)) {
            var_r0 = &sp0;
        } else {
            var_r0 = arg0 + 0x88;
        }
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) *var_r0;
        func_01ffa308(func_01ff9220(), 0x40400000);
        var_r0_2 = func_01ff98a8();
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = var_r0_2;
}
