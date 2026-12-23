/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02009ffc();                            /* extern */
s32 func_0204e2c4();                             /* extern */

void func_0203731c(void *arg0, u32 arg1) {
    if (arg1 > 0x04EC4EC4U) {
        func_02009ffc();
    }
    M2C_FIELD(arg0, s32 *, 0) = func_0204e2c4(0x34 * arg1);
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
