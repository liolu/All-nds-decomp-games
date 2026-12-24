/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f527c();
s32 func_020f4c0c(void *arg0) {
    s32 var_r4;
    s32 var_r6;
    var_r4 = 0;
    if (((u32) var_r4) < ((u32) (*((u8 *) (((s8 *) arg0) + 0x12))))) {
        do {
            var_r6 = 0;
            if ((func_020f527c((s32) arg0, var_r4) != 0) &&
                (!((((u32) ((*((u8 *) (((s8 *) arg0) + 0x11))) << 0x1C)) >> 0x1C) & (1 << var_r4)))) {
                var_r6 = 1;
            }
            if (var_r6 != 0) {
                return 1;
            }
            var_r4 += 1;
        } while (((u32) var_r4) < ((u32) (*((u8 *) (((s8 *) arg0) + 0x12)))));
    }
    return 0;
}
