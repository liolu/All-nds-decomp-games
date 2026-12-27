#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_0209a1f8();                 /* extern */

void func_020a3ed0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1C) & 2) {
        return;
    }
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x14), 0);
    if (!(M2C_FIELD(arg0, u8 *, 0x1C) & 8)) {
        return;
    }
    func_0209a1f8(M2C_FIELD(arg0, s32 *, 0x10), arg0);
}
