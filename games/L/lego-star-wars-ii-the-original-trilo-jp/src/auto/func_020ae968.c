/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_0210b860;

s32 func_020ae968(void) {
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x26;
    if (M2C_FIELD(&data_0210b860, s32 *, 0x20) == 6) {
        return 1;
    }
    return 0;
}
