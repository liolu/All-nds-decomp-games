#include "m2c.h"

M2C_UNK func_0200f734();        /* extern */
M2C_UNK func_0201228c();              /* extern */
void *func_020122d8();                        /* extern */

void *func_02012830(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK (*arg4)(void *, M2C_UNK)) {
    void *temp_r0;
    void *var_r4;

    var_r4 = NULL;
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        temp_r0 = func_020122d8(arg0 + 0x10);
        var_r4  = temp_r0;
        func_0200f734(temp_r0, M2C_FIELD(arg0, s32 *, 0x28) + (arg1 << 5), arg2);
        M2C_FIELD(var_r4, s32 *, 0xA0) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        if (arg4 != NULL) {
            arg4(var_r4, arg3);
        }
        func_0201228c(arg0 + 4, var_r4);
        if (((u32) (**M2C_FIELD(var_r4, s32 ***, 0x20) << 0x11) >> 0x1F) != 0) {
            var_r4 = NULL;
        }
    }
    return var_r4;
}
