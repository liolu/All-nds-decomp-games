#include "m2c.h"

M2C_UNK func_0203e090();                            /* extern */

void func_02038ed0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s16 *, 0x15C) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = -1;
        return;
    }
    func_0203e090();
}
