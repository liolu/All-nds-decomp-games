/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020203a0();                 /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
s32 func_02115b9c();              /* extern */

s32 func_02020438(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            do {
                temp_r4 = func_02114e50();
                func_020203a0(arg0, 1);
                func_02114e64(temp_r4);
            } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
        }
        var_r0 = func_02115b9c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    }
    return var_r0;
}
