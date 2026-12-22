#include "m2c.h"

M2C_UNK func_0200988c();             /* extern */

void func_02009ae0(void *arg0) {
    func_0200988c(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0xCC) = 1;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC8) = 1;
    }
}
