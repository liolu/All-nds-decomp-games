#include "m2c.h"

s32 func_0200fe6c(s32);                             /* extern */
M2C_UNK func_02015dd8(M2C_UNK, s32);                /* extern */
extern void *data_020da0b8;

s32 func_02016288(void) {
    s32 var_r4;

    var_r4 = func_0200fe6c(M2C_FIELD(data_020da0b8, s32 *, 0x508));
    func_02015dd8(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
