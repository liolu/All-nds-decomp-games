#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
s32 func_02059560();                                /* extern */
M2C_UNK func_02059660();             /* extern */

void func_02079bb8(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    func_02059660(arg0, 2);
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), 1);
}
