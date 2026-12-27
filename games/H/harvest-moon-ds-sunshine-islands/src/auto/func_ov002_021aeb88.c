#include "m2c.h"

s32 func_02031b34();                             /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021aeb88(s32 arg0) {
    s32 var_r0;

    if (arg0 == 1) {
        if (func_02031b34(data_020f57c0) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
