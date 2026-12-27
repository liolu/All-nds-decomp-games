#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */

void func_020898dc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) != 0) {
        return;
    }
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x14), 0);
}
