#include "m2c.h"

M2C_UNK func_0204f7b8();                         /* extern */
M2C_UNK func_0204fc98();                         /* extern */
M2C_UNK func_02050014();                         /* extern */
M2C_UNK func_02050660();                            /* extern */
M2C_UNK func_0205122c();                      /* extern */

void func_0206eb3c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        return;
    }
    func_02050014(M2C_FIELD(arg0, s32 *, 0));
    func_0204fc98(M2C_FIELD(arg0, s32 *, 0xC));
    func_0204f7b8(M2C_FIELD(arg0, s32 *, 0x10));
    func_0205122c(arg0);
    func_02050660();
}
