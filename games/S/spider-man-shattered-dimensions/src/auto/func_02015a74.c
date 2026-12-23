/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02015da0();                          /* extern */
M2C_UNK func_02015f20();               /* extern */
s32 func_0201ac44();                          /* extern */
M2C_UNK func_0202e720();                    /* extern */
M2C_UNK func_0202e788();                            /* extern */

void func_02015a74(void *arg0, s32 *arg1) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, void **, 0x14) == NULL) || (*arg1 != M2C_FIELD(arg0, s32 *, 0xC))) {
        temp_r0 = func_02015da0(arg0);
        if (temp_r0 != 0) {
            func_0202e788();
            func_02015f20(arg0 + 0xC, arg1);
            if (func_0201ac44(M2C_FIELD(arg0, void **, 0x14)) != 0) {
                func_0202e720(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10));
            }
        }
    }
}
