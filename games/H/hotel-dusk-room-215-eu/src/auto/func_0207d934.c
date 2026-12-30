#include "m2c.h"

M2C_UNK func_02070c2c();                            /* extern */
M2C_UNK func_02071354();                      /* extern */

void func_0207d934(void *arg0, s32 arg1) {
    func_02070c2c();
    if (arg1 != 0x1A) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x32C), u8 *, 8) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4A0) = 8;
    func_02071354(arg0);
}
