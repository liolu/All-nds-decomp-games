/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02041f6c();               /* extern */

void func_02088c98(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r2;

    temp_r2 = arg1 << 0xC;
    if (M2C_FIELD(arg0, s32 *, 0xA4) != temp_r2) {
        sp0 = temp_r2;
        func_02041f6c(arg0, &sp0);
    }
}
