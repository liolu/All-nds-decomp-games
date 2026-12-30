#include "m2c.h"

M2C_UNK func_020805dc();                         /* extern */
M2C_UNK func_02080740();                /* extern */

void func_0209216c(void *arg0) {
    func_02080740(arg0 + 0x128, 0);
    func_020805dc(arg0 + 0x128);
    M2C_FIELD(arg0, s16 *, 0xEB4) = 0;
    M2C_FIELD(arg0, s32 *, 0)     = -1;
}
