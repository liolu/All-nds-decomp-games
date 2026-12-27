#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
s32 func_02097fc8();                                /* extern */

void func_ov002_02189578(void *arg0) {
    if (func_02097fc8() != 0) {
        M2C_FIELD(arg0, u8 *, 0xE) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        return;
    }
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x14), 1);
}
