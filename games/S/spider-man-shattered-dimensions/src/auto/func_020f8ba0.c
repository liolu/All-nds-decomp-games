/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203897c();                    /* extern */

void func_020f8ba0(void *arg0) {
    func_0203897c(M2C_FIELD(arg0, s32 *, 0), 0);
    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        M2C_FIELD(arg0, u8 *, 0x30) = 0U;
    }
}
