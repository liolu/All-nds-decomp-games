/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201399c(); /* extern */
s32 func_02026640(); /* extern */

s32 func_02027424(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r5;

    var_r5 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x414) == 0) &&
        (func_02026640(arg0 + 0x410, M2C_FIELD(arg0, s32 *, 0x470), arg1, arg2, arg3) != 0)) {
        func_0201399c(arg0 + 0x750, arg0 + 0x43C, 0x20000, 0, M2C_FIELD(arg0, s32 *, 0x414), M2C_FIELD(arg0, s32 *, 0x418));
        var_r5 = 1;
    }
    return var_r5;
}
