/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02020e3c();                                /* extern */
s32 func_02025974();                                /* extern */
M2C_UNK func_0203dd1c();                    /* extern */
M2C_UNK func_0203dd84();                            /* extern */

void func_02020ddc(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02020e3c();
    if (temp_r0 != 0) {
        func_0203dd84();
        if ((M2C_FIELD(arg0, void **, 0x10) != NULL) && (func_02025974() != 0)) {
            func_0203dd1c(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x10));
        }
    }
}
