#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
s32 func_02059560();                          /* extern */
s32 func_020896f4();                                /* extern */

void func_020898a8(void *arg0) {
    if (func_020896f4() != 0) {
        return;
    }
    if (func_02059560(arg0) == 0) {
        return;
    }
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x14), 1);
}
