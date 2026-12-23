/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203cac4();                    /* extern */

void func_0203c800(void *arg0, s32 arg1, s32 arg2) {
    func_0203cac4(M2C_FIELD(arg0, s32 *, 0xA8) + (0xC * arg1), arg2);
}
