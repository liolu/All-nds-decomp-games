/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021038d8();                             /* extern */
M2C_UNK func_021038f8();                         /* extern */
M2C_UNK func_02103b24();                            /* extern */
s32 func_02103bb8();                                /* extern */
s32 func_021046d4();                                /* extern */
M2C_UNK func_0210c9d4();                         /* extern */
extern s32 data_02161468;

s32 func_02103c24(void) {
    s32 var_r4;

    if (data_02161468 != 0) {
        var_r4 = func_02103bb8();
        if (var_r4 == 0) {
            func_021038f8(data_02161468);
            if (func_021038d8(data_02161468) != 0) {
                data_02161468 = 0;
            }
            var_r4 = -0x1A;
        }
        func_02103b24();
    } else if (func_021046d4() != 0) {
        func_0210c9d4(0);
        var_r4 = 0;
    } else {
        var_r4 = -0x1A;
    }
    return var_r4;
}
