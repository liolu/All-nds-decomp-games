/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020adb78;
extern M2C_UNK func_020685f4;

s32 func_0202a964(void *arg0) {
    s32 var_r2;

    if (data_020adb78 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
    }
    return var_r2;
}
