/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02015da0();                                /* extern */
s32 func_0201ac44();                                /* extern */
M2C_UNK func_0202e720();                    /* extern */
M2C_UNK func_0202e788();                            /* extern */

void func_02015d40(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02015da0();
    if (temp_r0 != 0) {
        func_0202e788();
        if ((M2C_FIELD(arg0, void **, 0x14) != NULL) && (func_0201ac44() != 0)) {
            func_0202e720(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10));
        }
    }
}
