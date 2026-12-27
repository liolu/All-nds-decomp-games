#include "m2c.h"

M2C_UNK func_0203e474();                         /* extern */

void func_ov002_02187e98(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xF) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xE) = 1;
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x18));
}
