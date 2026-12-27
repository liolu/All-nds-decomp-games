#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */

void func_0208ecb4(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x1A) == 0) && (M2C_FIELD(arg0, u8 *, 0x18) == 0)) {
        func_0202b064(M2C_FIELD(arg0, s32 *, 0x14), 0);
    }
}
