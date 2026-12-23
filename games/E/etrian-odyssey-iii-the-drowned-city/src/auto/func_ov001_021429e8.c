/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020502bc();      /* extern */

s32 func_ov001_021429e8(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, u16 arg4) {
    s32 var_r4;

    var_r4 = 1;
    if ((arg0 == 0) && (arg2 == 0x187)) {
        var_r4 = 0;
    }
    if ((arg0 == 1) && (arg2 == 0xC6)) {
        var_r4 = 0;
    }
    if (func_020502bc(arg0, arg1, arg3, arg4) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
