#include "m2c.h"

s32 func_02079174(void *arg0, s32 arg1) {
    s32 var_r2;
    void *var_r3;

    var_r2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2F4) > 0) {
        var_r3 = M2C_FIELD(arg0, void **, 0x2F0);
        do {
            if (arg1 == M2C_FIELD(var_r3, u16 *, 0x14)) {
                return var_r2;
            }
            var_r2 += 1;
            var_r3 += 0x18;
        } while (var_r2 < M2C_FIELD(arg0, s32 *, 0x2F4));
    }
    return 0;
}
