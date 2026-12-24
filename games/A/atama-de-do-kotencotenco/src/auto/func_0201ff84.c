#include "m2c.h"

M2C_UNK func_020268b0();                            /* extern */

void func_0201ff84(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    func_020268b0();
}
