/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov103_02220db0();
s32 func_ov103_022223a4(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0) {
        var_r5 = arg0 + 0x28;
        do {
            if (arg1 == func_ov103_02220db0((s32) var_r5)) {
                return var_r4;
            }
            var_r4 += 1;
            var_r5 += 0x70;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x6B8));
    }
    return -1;
}
