#include "m2c.h"

M2C_UNK func_0207cdf8();                         /* extern */

void func_020c5c68(void *arg0, s32 arg1) {
    if (arg1 != 3) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x84) == 0) {
        return;
    }
    func_0207cdf8(M2C_FIELD(arg0, s32 *, 0x80));
}
