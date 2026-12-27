#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */

void func_02079928(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x14) = 0x18;
    if ((u32) M2C_FIELD(arg0, u8 *, 0x12) > 1U) {
        return;
    }
    func_0202b064(M2C_FIELD(arg0, s32 *, 4), 4);
}
