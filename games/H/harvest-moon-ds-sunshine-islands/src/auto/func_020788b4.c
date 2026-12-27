#include "m2c.h"

M2C_UNK func_0202b088();                    /* extern */
s32 func_02078db0();                                /* extern */

void func_020788b4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x80) = arg1;
    func_0202b088(M2C_FIELD(arg0, s32 *, 0x38), func_02078db0());
}
