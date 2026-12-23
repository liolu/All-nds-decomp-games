/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203ce5c();             /* extern */

void func_0203cd78(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x3F) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x3F) != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    func_0203ce5c(arg0, 1, M2C_FIELD(arg0, u8 *, 0x3F));
}
