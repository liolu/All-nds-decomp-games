/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02064aa4();                                /* extern */
M2C_UNK func_02066db0();                    /* extern */
M2C_UNK func_0206a9a4();                         /* extern */
M2C_UNK func_0206ded0();                         /* extern */

void func_0206d3c8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    var_r5                    = arg4;
    var_r4                    = 0;
    M2C_FIELD(arg0, s32 *, 4) = var_r5;
    do {
        func_0206ded0(var_r5);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 0x1D);
    var_r4_2 = 0;
    var_r5_2 = arg4 + 0xE8;
    do {
        func_0206a9a4(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x12C;
    } while (var_r4_2 < 6);
    M2C_FIELD((void *) 0x04001018, s32 *, 0) = 0;
    M2C_FIELD((void *) 0x04001018, s32 *, 4) = 0;
    func_02066db0(func_02064aa4(), 0);
}
