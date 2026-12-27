#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                                /* extern */

void func_ov002_021cc550(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    func_02035e8c(0x6D, 2);
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x14), 1);
}
