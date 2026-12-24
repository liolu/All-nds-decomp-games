#include "m2c.h"

M2C_UNK func_02017f28(M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_02091c70(s32, u16);                        /* extern */

void func_02090b30(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;

    var_r2 = 2;
    if (arg1 >= 0) {
        var_r2 = func_02091c70(M2C_FIELD(arg0, s32 *, 0x164), (u16) arg1);
        if (var_r2 == 3) {
            var_r2 = 1;
        }
    }
    func_02017f28(2, var_r2 + 0x76C, arg2 + 0x1C, arg3 + 0x38, 0x3F800000, 0, 0xA);
}
