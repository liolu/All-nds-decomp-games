#include "m2c.h"

M2C_UNK func_0202b064();                    /* extern */
s32 func_02059560();                                /* extern */

void func_020ab088(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), (u16) (M2C_FIELD(arg0, u8 *, 0x12) + 5));
}
