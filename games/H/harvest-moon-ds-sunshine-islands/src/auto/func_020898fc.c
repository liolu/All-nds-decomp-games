#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
s32 func_0205953c();                          /* extern */
M2C_UNK func_02059660();             /* extern */
s32 func_020896f4();                                /* extern */

void func_020898fc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        func_0202b064(M2C_FIELD(arg0, s32 *, 0x14), 0);
    }
    if (func_020896f4() != 0) {
        return;
    }
    if (func_0205953c(arg0) == 0) {
        return;
    }
    func_02059660(arg0, 1);
}
