/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020365e0();                            /* extern */
s32 func_0203664c();                          /* extern */

void func_02036538(void *arg0, s32 arg1) {
    func_020365e0();
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_0203664c(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
