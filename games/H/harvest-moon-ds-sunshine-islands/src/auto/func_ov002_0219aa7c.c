#include "m2c.h"

M2C_UNK func_0202b064();                    /* extern */
s32 func_0205953c();                          /* extern */
M2C_UNK func_02059660();             /* extern */

void func_ov002_0219aa7c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1D) == 0) {
        func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), (u16) (M2C_FIELD(arg0, u8 *, 0x1C) * 2));
    }
    if (func_0205953c(arg0) == 0) {
        return;
    }
    func_02059660(arg0, 1);
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), (u16) (M2C_FIELD(arg0, u8 *, 0x1C) * 2));
}
