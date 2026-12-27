#include "m2c.h"

M2C_UNK func_0203e474();                     /* extern */
M2C_UNK func_020bfe40();                     /* extern */

void func_020c001c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xE) = 0U;
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u8 *, 0x10));
    func_020bfe40(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0xF));
}
