#include "m2c.h"

s32 func_02090f08();                             /* extern */
extern s32 data_020f57c0;

s32 func_02050d88(void *arg0) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x380) == -1) {
        if (func_02090f08(data_020f57c0 + 0xAA) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
