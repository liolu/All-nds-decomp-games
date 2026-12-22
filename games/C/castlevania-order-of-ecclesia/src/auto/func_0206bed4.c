#include "m2c.h"

s32 func_0206be7c();                              /* extern */
extern M2C_UNK data_020ffe58;

s32 func_0206bed4(void *arg0) {
    if (M2C_FIELD(&data_020ffe58, u16 *, 0x44) & func_0206be7c(M2C_FIELD(arg0, u8 *, 0x12C))) {
        return 1;
    }
    return 0;
}
