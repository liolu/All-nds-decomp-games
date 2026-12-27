#include "m2c.h"

M2C_UNK func_020f5104(void *, s32);                 /* extern */
M2C_UNK func_020f5130(void *, s32);                 /* extern */

void func_021172ac(void *arg0) {
    func_020f5104(arg0, M2C_FIELD(arg0, s32 *, 0x10));
    func_020f5130(arg0, M2C_FIELD(arg0, s32 *, 0x14));
}
