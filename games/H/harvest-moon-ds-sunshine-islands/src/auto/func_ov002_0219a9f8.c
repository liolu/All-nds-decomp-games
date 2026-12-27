#include "m2c.h"

M2C_UNK func_0202b064();                    /* extern */
M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                                /* extern */
s32 func_0208b78c();                                /* extern */
M2C_UNK func_ov002_0219a750();           /* extern */

void func_ov002_0219a9f8(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    func_02035e8c(0x6D, 2);
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        func_ov002_0219a750(func_0208b78c(), arg0);
    }
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), (u16) ((M2C_FIELD(arg0, u8 *, 0x1C) * 2) + 1));
}
