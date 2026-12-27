#include "m2c.h"

M2C_UNK func_020f7c2c();                          /* extern */
M2C_UNK func_020f7ca0();                            /* extern */
s32 func_020f7d0c();                                /* extern */
extern s32 data_0227e4d4;

s32 func_020f7d1c(s32 arg0, s32 arg1) {
    u8 var_r3;

    var_r3 = 0;
    if (arg1 > 0) {
    loop_2:
        if (arg0 != M2C_FIELD((data_0227e4d4 + (var_r3 * 4)), s32 *, 0x46C)) {
            var_r3 += 1;
            if ((s32) var_r3 < arg1) {
                goto loop_2;
            }
        }
    }
    if ((s32) var_r3 >= arg1) {
        return 0;
    }
    func_020f7c2c(M2C_FIELD((data_0227e4d4 + var_r3), u8 *, 0x648));
    func_020f7ca0();
    return func_020f7d0c();
}
