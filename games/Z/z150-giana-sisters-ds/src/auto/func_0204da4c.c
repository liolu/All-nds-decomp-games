/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039df8();                    /* extern */
s32 func_0203a200();                                /* extern */

s32 func_0204da4c(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0203a200();
    func_02039df8(temp_r0, M2C_FIELD(arg0, s32 *, 0x60));
    return temp_r0;
}
