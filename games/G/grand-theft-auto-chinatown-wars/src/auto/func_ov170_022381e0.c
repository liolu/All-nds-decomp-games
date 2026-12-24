/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02056074();
u32 func_ov170_022381e0(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if (var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x208)) {
        var_r5 = arg0;
        do {
            if (M2C_FIELD((void *) func_02056074(M2C_FIELD(var_r5, s32 *, 0xB0)), u8 *, 0xC) != 0) {
                return var_r4;
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x208));
    }
    return -1U;
}
