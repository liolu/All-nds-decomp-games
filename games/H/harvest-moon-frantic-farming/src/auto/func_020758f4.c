#include "m2c.h"

M2C_UNK func_0207ba1c();                /* extern */

void func_020758f4(void *arg0) {
    func_0207ba1c(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x48), 1);
    if (M2C_FIELD(arg0, u8 *, 0x3B) != 1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
