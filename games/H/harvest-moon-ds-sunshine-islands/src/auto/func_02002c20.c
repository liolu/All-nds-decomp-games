#include "m2c.h"

M2C_UNK func_02018838();       /* extern */

void func_02002c20(void *arg0) {
    func_02018838(0, arg0 + 4, 0x18);
    M2C_FIELD(arg0, s32 *, 4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 8) = 0x1000;
}
