/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201e9f0();
void func_0201ea38();
void func_02029fb8(void *arg0, u32 arg1) {
    s32 temp_r6;
    s32 temp_r7;
    u32 var_r8;

    var_r8 = 0;
    while (var_r8 < arg1) {
        temp_r7 = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r6 = var_r8 * 0xC;
        if (*(s8 *) func_0201e9f0(temp_r7 + temp_r6, 0) == 0x20) {
            func_0201ea38(temp_r7 + temp_r6, 1);
        }
        var_r8 = (u32) (u8) (var_r8 + 1);
    }
}
