/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205da50();       /* extern */
M2C_UNK func_020726c4();                            /* extern */
s32 func_020acfe8();                                /* extern */
extern M2C_UNK data_0210b860;

void func_020acfb4(void) {
    s32 var_r0;

    var_r0 = func_0205da50(4, 3, 4);
    if (var_r0 != 0) {
        var_r0 = func_020acfe8();
    }
    M2C_FIELD(&data_0210b860, s32 *, 0x28) = var_r0;
    func_020726c4();
}
