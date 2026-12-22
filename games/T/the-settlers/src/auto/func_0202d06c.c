#include "m2c.h"

M2C_UNK func_0201ed10();                 /* extern */

void func_0202d06c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xA5C) == 0) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xA5C) = 0U;
    func_0201ed10(arg0, M2C_FIELD(arg0, s32 *, 0xA64));
}
