#include "m2c.h"

M2C_UNK func_02022864();                            /* extern */

s32 func_0207156c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02022864();
    }
    M2C_FIELD(arg0, u8 *, 0)    = 0U;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return 1;
}
