/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02027fe4(s32 arg0, void *arg1, u32 arg2) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if (var_r4 < arg2) {
        var_r5 = arg1;
        do {
            if (*M2C_FIELD(var_r5, s32 **, 0x34) == arg0) {
                return arg1 + (0x48 * var_r4);
            }
            var_r4 += 1;
            var_r5 += 0x48;
        } while (var_r4 < arg2);
    }
    return NULL;
}
