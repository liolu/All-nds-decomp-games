#include "m2c.h"

M2C_UNK func_02091c88();                /* extern */
M2C_UNK func_0209cbe4();                       /* extern */
extern M2C_UNK data_0215d9b8;

void func_02091bf4(void) {
    s32 sp0;

    sp0 = M2C_FIELD(&data_0215d9b8, s32 *, 0x74);
    func_0209cbe4(&sp0);
    func_02091c88(0, sp0);
}
