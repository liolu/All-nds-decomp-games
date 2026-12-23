/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020db8d4();                  /* extern */
extern M2C_UNK data_02126d88;

s32 func_020da394(s32 arg0, s32 arg1) {
    s32 var_r4;

    if (func_020db8d4(arg1, &data_02126d88) != 0) {
        var_r4 = arg0 + 0xC;
    } else {
        var_r4 = 0;
    }
    return var_r4;
}
