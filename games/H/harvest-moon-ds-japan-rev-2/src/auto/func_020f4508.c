#include "m2c.h"

M2C_UNK func_020f43c0();                            /* extern */

void func_020f4508(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020f43c0(arg0);
}
