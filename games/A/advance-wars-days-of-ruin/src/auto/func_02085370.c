#include "m2c.h"

s32 func_02085df8();           /* extern */
extern M2C_UNK data_02157644;

u8 func_02085370(s32 arg0, M2C_UNK arg1) {
    u8 var_r0;

    if (func_02085df8((0xC * arg0) + (s32) &data_02157644, arg1, 0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
