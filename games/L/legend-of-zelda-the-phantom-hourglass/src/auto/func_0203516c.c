#include "m2c.h"

M2C_UNK func_0202e1e8();                      /* extern */
M2C_UNK func_020352d8();                      /* extern */

void func_0203516c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x86) != 0) {
        M2C_FIELD(arg0, u8 *, 0x86) = 0U;
        return;
    }
    func_0202e1e8(arg0 + 0x5C);
    func_020352d8(arg0);
}
