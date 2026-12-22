#include "m2c.h"

M2C_UNK func_0203e090();                            /* extern */

void func_02032768(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x12C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = -1;
        return;
    }
    func_0203e090();
}
