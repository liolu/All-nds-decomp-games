#include "m2c.h"

M2C_UNK func_020078c0();       /* extern */

void func_02027c78(void *arg0) {
    func_020078c0(0, arg0 + 4, 0x18);
    M2C_FIELD(arg0, s32 *, 4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 8) = 0x1000;
}
