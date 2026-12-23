#include "m2c.h"

M2C_UNK func_02026b48(); /* extern */
M2C_UNK func_020683b0(); /* extern */

void func_ov009_020c7db0(M2C_UNK arg0, void *arg1, M2C_UNK arg2, s32 *arg3) {
    s32 sp4;

    func_020683b0(&sp4, 0, arg2, M2C_FIELD(M2C_FIELD(arg1, void **, 0x50), s32 *, 8));
    if (arg3 != NULL) {
        *arg3 = sp4;
    }
    func_02026b48(arg0, M2C_FIELD(arg1, void **, 0x50), M2C_FIELD(arg1, s8 *, 0x2E), M2C_FIELD(arg1, s8 *, 0x2F), sp4);
}
