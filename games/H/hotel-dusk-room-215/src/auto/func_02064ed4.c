#include "m2c.h"

M2C_UNK func_020654f0();                            /* extern */

s32 func_02064ed4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x66) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    func_020654f0();
    return 1;
}
