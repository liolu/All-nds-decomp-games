/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c0d00();                  /* extern */
extern M2C_UNK data_020fc1fc;

s32 func_020bfbd8(s32 arg0, s32 arg1) {
    s32 var_r4;

    if (func_020c0d00(arg1, &data_020fc1fc) != 0) {
        var_r4 = arg0 + 0xC;
    } else {
        var_r4 = 0;
    }
    return var_r4;
}
