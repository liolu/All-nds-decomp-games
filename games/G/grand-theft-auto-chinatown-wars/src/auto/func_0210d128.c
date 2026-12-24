/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210d05c();
s32 func_021454b0();
s32 func_0210d128(s32 arg0, s32 arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;
    u16 temp_r6;
    u8 temp_r0;

    sp4 = arg1;
    sp0 = arg0;
    if ((M2C_FIELD(arg0, u16 *, 0xA) != 0x20) || (var_r0 = func_0210d05c(arg0), (var_r0 <= 0))) {
        var_r7  = 0;
        temp_r0 = M2C_FIELD(sp4, u8 *, 0xD12);
        sp8     = (s32) temp_r0;
        if ((s32) temp_r0 > 0) {
            var_r4  = sp4;
            var_r5  = var_r4 + 0x47C;
            temp_r6 = M2C_FIELD(sp0, u16 *, 0xA);
            sp0 += 0xC;
        loop_4:
            if ((temp_r6 == M2C_FIELD(var_r4, u16 *, 0x47A)) && (func_021454b0(sp0, var_r5, (s32) temp_r6) == 0)) {
                return (s32) M2C_FIELD((sp4 + (var_r7 * 4)), u8 *, 0x445);
            }
            var_r7 += 1;
            var_r4 += 0xC0;
            var_r5 += 0xC0;
            if (var_r7 >= sp8) {
                goto block_8;
            }
            goto loop_4;
        }
    block_8:
        var_r0 = -1;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
