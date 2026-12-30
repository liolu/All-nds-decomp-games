#include "m2c.h"

M2C_UNK func_020707cc();                            /* extern */
M2C_UNK func_02070ef4();                      /* extern */

void func_0207d310(void *arg0, s32 arg1) {
    func_020707cc();
    if (arg1 != 0x1A) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x32C), u8 *, 8) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4A0) = 8;
    func_02070ef4(arg0);
}
