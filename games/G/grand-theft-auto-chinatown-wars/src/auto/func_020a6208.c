/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6248();
s32 func_020a624c();
s32 func_020a6208(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x754) > 0) {
        var_r5 = arg0 + 0x1C;
        do {
            if (arg1 == func_020a6248((s32) var_r5)) {
                return func_020a624c((s32) (arg0 + 0x1C + (0x18 * var_r4)));
            }
            var_r4 += 1;
            var_r5 += 0x18;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x754));
    }
    return 0;
}
