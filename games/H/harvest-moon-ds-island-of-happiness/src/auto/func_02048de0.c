#include "m2c.h"

s32 func_02048de0(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 4) == 1) && (M2C_FIELD(arg0, u8 *, 0xC918) == 0x15)) {
        return 1;
    }
    return 0;
}
