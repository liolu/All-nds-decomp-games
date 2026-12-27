#include "m2c.h"

M2C_UNK func_0202b064();                    /* extern */

void func_020803e4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), (u16) (M2C_FIELD(arg0, u8 *, 0x1C) * 2));
}
