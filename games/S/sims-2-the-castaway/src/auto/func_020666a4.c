#include "m2c.h"

s32 func_02063dcc(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_020aefb0;

s32 func_020666a4(void *arg0, u32 arg1, s32 arg2) {
    M2C_UNK var_r2;
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 0x4AU) {
        var_r1 = 0xA;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        if (arg2 != 0) {
            var_r2 = 1;
        } else {
            var_r2 = 2;
        }
        return func_02063dcc(*((M2C_UNK *) ((s8 *) &data_020aefb0 + (var_r1 * 4))), var_r2);
    }
    return 0;
}
