#include "m2c.h"

M2C_UNK func_020657d0();                            /* extern */

void func_ov000_021cfb6c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x67C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x714) = 4;
    }
    func_020657d0();
}
