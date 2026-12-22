#include "m2c.h"

M2C_UNK func_0207e31c();                    /* extern */

void func_02087a94(void *arg0) {
    func_0207e31c(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u16 *, 0x10) & ~0xFC00);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
