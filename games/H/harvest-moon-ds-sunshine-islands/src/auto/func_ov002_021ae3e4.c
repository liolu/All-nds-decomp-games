#include "m2c.h"

M2C_UNK func_ov002_021adf44();          /* extern */

void func_ov002_021ae3e4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_ov002_021adf44(arg1, M2C_FIELD(arg0, u8 *, 0x28), M2C_FIELD(arg0, s32 *, 0x24));
}
