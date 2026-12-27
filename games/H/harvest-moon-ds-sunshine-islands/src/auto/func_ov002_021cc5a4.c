#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
s32 func_0205953c();                                /* extern */
M2C_UNK func_02059660();             /* extern */

void func_ov002_021cc5a4(void *arg0) {
    if (func_0205953c() == 0) {
        return;
    }
    func_02059660(arg0, 1);
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x14), 0);
}
