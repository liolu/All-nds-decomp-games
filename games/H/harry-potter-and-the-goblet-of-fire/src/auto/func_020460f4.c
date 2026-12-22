/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020246f0();                        /* extern */
extern s32 data_020d1bb0;

s32 func_020460f4(void *arg0) {
    s32 temp_r4;
    s32 var_r6;

    var_r6                       = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020d1bb0;
    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x1C);
    if (func_020246f0(M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0), 0x10) > temp_r4) {
        var_r6 = M2C_FIELD(arg0, s32 *, 0) + (temp_r4 * 0x10);
    }
    return var_r6;
}
