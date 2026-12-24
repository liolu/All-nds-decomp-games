#include "m2c.h"

s32 func_02002414();                                /* extern */
M2C_UNK func_02066798(s32, M2C_UNK);                /* extern */
s32 func_0206bc80();                                /* extern */
M2C_UNK func_0206f484(s32, s32);                    /* extern */

s32 func_02004304(void *arg0) {
    func_02066798(func_02002414(), 0xA);
    func_0206f484(func_0206bc80(), M2C_FIELD(arg0, s32 *, 0x20));
    return 1;
}
