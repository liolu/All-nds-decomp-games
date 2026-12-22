/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020841a0();                    /* extern */
extern s32 data_022cd0ac;

s32 func_02002c38(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r1;
    s32 temp_r2;

    var_r1 = arg1;
    if ((data_022cd0ac == 0) || (arg0 & 0x80)) {
        var_r1 = 0;
    }
    temp_r2 = arg0 & 0x7F;
    if (temp_r2 >= 0x1C) {
        return 0;
    }
    return func_020841a0(var_r1, temp_r2);
}
