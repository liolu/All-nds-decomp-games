/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b30d4();
s32 func_020b2af8();
s32 _u32_div_f();
u32 func_020b3120(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    u8 temp_r6;
    void *temp_r0;
    var_r4 = 0;
loop_1:
    if (arg1 == (((u32) ((*((u8 *) (2 + ((s8 *) ((void *) func_020b30d4(arg0, var_r4)))))) << 0x18)) >> 0x1A)) {
        if (arg2 != 0) {
            temp_r6 = *((u8 *) (((s8 *) ((void *) func_020b2af8(arg0))) + 0x79E));
            temp_r0 = (void *) func_020b30d4(arg0, var_r4);
            arg1    = _u32_div_f((*((u16 *) (((s8 *) temp_r0) + 0))) * (0x64 - temp_r6), 0x64);
            if ((((u32) ((*((u8 *) (((s8 *) temp_r0) + 2))) << 0x1E)) >> 0x1E) == 2) {
                return ((u32) arg1) >> 1;
            }
            return (u32) arg1;
        }
        return (u32) (*((u16 *) func_020b30d4(arg0, var_r4)));
    }

    var_r4 += 1;
    if (((u32) var_r4) >= 0x1CU) {
        arg1 = 0;
        return (u32) arg1;
    }
    goto loop_1;
}
