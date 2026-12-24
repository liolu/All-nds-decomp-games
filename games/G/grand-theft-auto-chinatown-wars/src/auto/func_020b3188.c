/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b30a0();
s32 func_020b30d4();
u32 func_020b3188(s32 arg0, s32 arg1) {
    unsigned short new_var2;
    s32 var_r4;
    s32 new_var;
    var_r4   = 0;
    new_var2 = 0U;
    if (new_var2 < ((u32) func_020b30a0(arg0))) {
        do {
            new_var = var_r4;
            if (arg1 == (((u32) ((*((u8 *) (((s8 *) ((void *) func_020b30d4(arg0, var_r4))) + 2))) << 0x18)) >> 0x1A)) {
                return ((u32) ((*((u8 *) (((s8 *) ((void *) func_020b30d4(arg0, new_var))) + 2))) << 0x1E)) >> 0x1E;
            }
            var_r4 += 1;
        } while (((u32) var_r4) < ((u32) func_020b30a0(arg0)));
    }
    return 0U;
}
