#include "m2c.h"

M2C_UNK func_020660b8();                            /* extern */

s32 func_02065a9c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x66) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    func_020660b8();
    return 1;
}
