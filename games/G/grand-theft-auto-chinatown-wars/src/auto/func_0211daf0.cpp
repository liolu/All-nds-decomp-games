/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02110b90(...);
s32 func_02110b94(...);
s32 func_0211f2f0(...);
s32 func_0211daf0(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s8 *temp_r0_2;

    temp_r0 = (s32) (func_02110b90(M2C_FIELD(arg0, s32 *, 0x60)));
    var_r4  = (s32) (0);
    if (temp_r0 > 0) {
        do {
            temp_r0_2 = (s8 *) ((s8 *) func_02110b94(M2C_FIELD(arg0, s32 *, 0x60), var_r4));
            if (((u32) (arg1 - M2C_FIELD(temp_r0_2, s32 *, 0xC)) > 0x3E8U) &&
                (func_0211f2f0((s32) arg0, (s32) temp_r0_2) == 0)) {
                return (s32) (0);
            }
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
    return (s32) (1);
}
}
