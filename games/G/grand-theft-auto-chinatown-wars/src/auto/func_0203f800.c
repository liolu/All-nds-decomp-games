/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff841c();              /* extern */
s32 func_0203f9e4();              /* extern */

void func_0203f800(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 *arg4) {
    M2C_UNK spC;
    s32 sp14;
    s32 sp10;
    s32 sp8;
    s32 *sp4;
    s32 sp0;
    s32 var_r7;
    u16 temp_r0;
    void *temp_r0_2;
    void *var_r4;

    sp4  = arg2;
    sp14 = *arg2;
    sp0  = arg1;
    if (func_0203f9e4(arg0, arg1, &sp14) != 0) {
        temp_r0   = M2C_FIELD(arg0, u16 *, 0x12);
        var_r7    = 0;
        sp8       = (s32) temp_r0;
        spC       = arg0;
        temp_r0_2 = arg0 + 0x14;
        spC       = temp_r0_2;
        var_r4    = temp_r0_2 + (M2C_FIELD(arg0, u16 *, 0x10) * 0xC);
        if (temp_r0 != 0) {
            do {
                sp10 = *sp4 + (M2C_FIELD(var_r4, u8 *, 0xF) << 0xC);
                if (func_01ff841c(sp0, var_r4, &sp10) != 0) {
                    *(s32 *) ((s8 *) arg3 + (*arg4 * 8))        = var_r4;
                    M2C_FIELD((arg3 + (*arg4 * 8)), void **, 4) = spC;
                    *arg4 += 1;
                }
                var_r7 += 1;
                var_r4 += 0x28;
            } while (var_r7 != sp8);
        }
    }
}
