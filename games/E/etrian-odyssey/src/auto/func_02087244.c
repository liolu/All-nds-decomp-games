#include "m2c.h"

M2C_UNK func_02059d9c();                            /* extern */
M2C_UNK func_02086c5c(M2C_UNK);                     /* extern */

void func_02087244(void *arg0) {
    func_02059d9c();
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    func_02086c5c(0xD);
}
