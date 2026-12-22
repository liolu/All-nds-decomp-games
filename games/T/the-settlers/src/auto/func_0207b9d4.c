#include "m2c.h"

s32 func_02044ab4();                        /* extern */
extern u8 data_020af0a0;

s32 func_0207b9d4(void *arg0) {
    if (data_020af0a0 == func_02044ab4(M2C_FIELD(arg0, u16 *, 0x1A), M2C_FIELD(arg0, u16 *, 0x1C))) {
        return 1;
    }
    return 0;
}
