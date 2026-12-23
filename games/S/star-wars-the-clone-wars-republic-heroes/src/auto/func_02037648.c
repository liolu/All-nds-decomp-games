/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02037618();                        /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206f344();                    /* extern */

void func_02037648(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r1;

    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xB4);
    temp_r0 = func_0206ab28(0x10);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02037618(temp_r0, temp_r5);
    }
    func_0206f344(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xB4), var_r1);
}
