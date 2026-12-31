#include "m2c.h"

s32 func_02008a40(); /* extern */
s32 func_02040d20();                       /* extern */
s32 func_02066698();                                /* extern */
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209486c;
extern M2C_UNK data_021c0570;

s32 func_0206fd48(void) {
    s32 var_r0;

    var_r0 = func_02040d20(&data_021c0570);
    if (var_r0 != 0) {
        if (var_r0 != 0) {
            var_r0 = func_02008a40(var_r0, &data_020940d0, &data_0209486c, -1);
        }
        if (var_r0 != 0) {
            return func_02066698();
        }
    }
    return 1;
}
