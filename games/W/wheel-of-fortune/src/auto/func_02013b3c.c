/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02013b9c();                                /* extern */
s32 func_02018268();                                /* extern */
M2C_UNK func_0202b37c();                    /* extern */
M2C_UNK func_0202b3e4();                            /* extern */

void func_02013b3c(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02013b9c();
    if (temp_r0 != 0) {
        func_0202b3e4();
        if ((M2C_FIELD(arg0, void **, 0x14) != NULL) && (func_02018268() != 0)) {
            func_0202b37c(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10));
        }
    }
}
