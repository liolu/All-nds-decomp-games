/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020af2b4(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r3;

    var_r3  = M2C_FIELD(arg0, void **, 0x24);
    temp_r2 = var_r3 + (0xC * M2C_FIELD(arg0, u8 *, 6));
    if (var_r3 != temp_r2) {
    loop_1:
        if (M2C_FIELD(var_r3, u8 *, 0xA) != arg1) {
            var_r3 += 0xC;
            if (var_r3 != temp_r2) {
                goto loop_1;
            }
        }
    }
    return var_r3;
}
