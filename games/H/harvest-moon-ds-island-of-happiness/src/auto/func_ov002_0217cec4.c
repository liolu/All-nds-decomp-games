#include "m2c.h"

M2C_UNK func_ov002_0217fde0();     /* extern */
M2C_UNK func_ov002_021825dc();          /* extern */

void func_ov002_0217cec4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    func_ov002_021825dc(M2C_FIELD(arg0, s32 *, 0x14), 6);
    func_ov002_0217fde0(M2C_FIELD(arg0, s32 *, 0x14), 0x401, 0x5F);
}
