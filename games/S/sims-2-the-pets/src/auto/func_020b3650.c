/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b36b8(); /* extern */
s32 func_020deee8();                         /* extern */
extern s32 data_0213ade0;

void func_020b3650(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    if (data_0213ade0 != 0) {
        return;
    }
    var_r0 = func_020deee8(0xD4);
    if (var_r0 != 0) {
        var_r0 = func_020b36b8(var_r0, arg0, arg1, 0, arg2, arg3);
    }
    data_0213ade0 = var_r0;
}
