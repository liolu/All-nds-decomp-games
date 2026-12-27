#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
s32 func_02059504();                                /* extern */

void func_02079be8(void *arg0) {
    if (func_02059504() == 0) {
        return;
    }
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), 0);
}
