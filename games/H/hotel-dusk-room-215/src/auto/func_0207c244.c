#include "m2c.h"

M2C_UNK func_0206f880();                            /* extern */
M2C_UNK func_0206ffa8();                      /* extern */

void func_0207c244(void *arg0, s32 arg1) {
    func_0206f880();
    if (arg1 != 0x1A) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x32C), u8 *, 8) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4A0) = 8;
    func_0206ffa8(arg0);
}
