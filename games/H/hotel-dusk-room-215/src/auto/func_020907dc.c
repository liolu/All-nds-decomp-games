#include "m2c.h"

M2C_UNK func_0207edc8();                         /* extern */
M2C_UNK func_0207ef2c();                /* extern */

void func_020907dc(void *arg0) {
    func_0207ef2c(arg0 + 0x128, 0);
    func_0207edc8(arg0 + 0x128);
    M2C_FIELD(arg0, s16 *, 0xEB4) = 0;
    M2C_FIELD(arg0, s32 *, 0)     = -1;
}
