/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d73d0();                             /* extern */
M2C_UNK func_020dd0b8();                /* extern */
extern M2C_UNK data_0211e940;

s32 func_020dcc4c(void) {
    s32 var_r4;

    var_r4 = func_020d73d0(M2C_FIELD(M2C_FIELD(&data_0211e940, void **, 8), s32 *, 0x508));
    func_020dd0b8(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
