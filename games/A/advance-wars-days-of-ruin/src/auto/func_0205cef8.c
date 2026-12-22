#include "m2c.h"

M2C_UNK func_020377c4();                      /* extern */
M2C_UNK func_0204861c();                         /* extern */
M2C_UNK func_02048dc4();                         /* extern */
M2C_UNK func_02049270();                            /* extern */
M2C_UNK func_020496b8();                         /* extern */

void func_0205cef8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        return;
    }
    func_020496b8(M2C_FIELD(arg0, s32 *, 0));
    func_02048dc4(M2C_FIELD(arg0, s32 *, 0xC));
    func_0204861c(M2C_FIELD(arg0, s32 *, 0x10));
    func_020377c4(arg0);
    func_02049270();
}
