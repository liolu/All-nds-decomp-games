/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0209d29c();                          /* extern */
M2C_UNK func_0209d46c();                      /* extern */
M2C_UNK func_0209d61c();                      /* extern */
s32 func_0209d734();                          /* extern */

s32 func_02093090(void *arg0, s8 arg1, s8 arg2) {
    s32 var_r5;

    var_r5 = func_0209d29c(arg1, arg2);
    if ((func_0209d734(arg1, arg2) != -1) && (var_r5 == 0x2A)) {
        var_r5 = 9;
    }
    if ((var_r5 >= 0) && (var_r5 < 0x28)) {
        func_0209d61c(arg1, arg2);
        func_0209d46c(arg1, arg2);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD4) * 2)), s8 *, 0xD8) = arg1;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD4) * 2)), s8 *, 0xD9) = arg2;
        M2C_FIELD(arg0, s32 *, 0xD4)                                       = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + 1);
        return 1;
    }
    return 0;
}
