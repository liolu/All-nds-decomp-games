/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
s32 func_02138684();                          /* extern */
M2C_UNK func_021387f0();                         /* extern */

s32 func_02138cd8(void *arg0) {
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;

    var_r6  = 0;
    temp_r7 = func_021366d4();
    if (8 & M2C_FIELD(arg0, s32 *, 0x1C)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) &= ~8;
        var_r6 = func_02138684(arg0);
    }
    func_021366e8(temp_r7);
    if (var_r6 != 0) {
        func_021387f0(var_r6);
    }
    return var_r4;
}
