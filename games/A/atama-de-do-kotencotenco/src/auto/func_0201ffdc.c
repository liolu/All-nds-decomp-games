#include "m2c.h"

M2C_UNK func_02026860();                            /* extern */

void func_0201ffdc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_02026860();
}
