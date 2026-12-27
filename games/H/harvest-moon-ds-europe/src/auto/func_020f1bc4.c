#include "m2c.h"

M2C_UNK func_020f1cd0();                            /* extern */

void func_020f1bc4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020f1cd0(arg0);
}
