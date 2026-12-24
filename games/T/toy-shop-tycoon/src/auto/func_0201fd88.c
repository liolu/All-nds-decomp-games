/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
void func_0201ff34();
s32 func_0201f654();
s32 func_0201f63c();
u16 func_0201fd88(s32 arg0, s8 *arg1, s32 arg2) {
    s32 temp_r5;
    u16 var_r6;
    s32 var_r0;

    temp_r5 = M2C_FIELD(M2C_FIELD(arg1, s8 **, 0x30), s32 *, 0x24);
    if (temp_r5 != 0) {
        func_0201ff34(arg2, temp_r5);
        var_r6 = (u16) (0);
        var_r0 = func_0201f654(M2C_FIELD(arg1, s8 **, 0x30) + 0x18);
        while (var_r0 != 0) {
            *(s32 *) (M2C_FIELD(arg2, s32 *, 0xC) + (var_r6 * 4)) = M2C_FIELD(var_r0, s32 *, 0x10);
            var_r6 += 1;
            var_r0 = func_0201f63c(var_r0);
        }
    }
    return (u16) ((u16) temp_r5);
}
