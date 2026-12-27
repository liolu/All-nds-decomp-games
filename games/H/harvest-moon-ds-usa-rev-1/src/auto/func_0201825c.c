#include "m2c.h"

M2C_UNK func_02131978(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_02131c8c(s32, s32);                    /* extern */

void func_0201825c(s32 arg0, void *arg1) {
    func_02131c8c(arg1 + 4, arg0 + 0x14);
    func_02131978(arg0 + 0x14, M2C_FIELD(arg1, u16 *, 0x806), 0);
}
