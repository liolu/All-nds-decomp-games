/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202b380();           /* extern */
extern s8 data_02061f7c;
extern M2C_UNK data_02061fc0;

s32 func_0202e834(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r0;

    if ((s32) data_02061f7c < 0) {
        var_r0 = 0;
    } else {
        var_r0 = (data_02061f7c * 0x11E0) + (s32) &data_02061fc0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    return func_0202b380(var_r0, arg0, arg1);
}
