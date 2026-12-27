#include "m2c.h"

extern u8 data_021cba94;

s32 func_020178fc(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xC) & 2) && (data_021cba94 & 0xC)) {
        return 1;
    }
    return 0;
}
