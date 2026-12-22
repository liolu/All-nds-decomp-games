/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02024144(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x1C0) == 1) && (M2C_FIELD(arg0, u8 *, 0x23A) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x1C0)  = 2U;
        M2C_FIELD(arg0, u8 *, 0x23A)  = 2U;
        M2C_FIELD(arg0, s32 *, 0x23C) = arg1;
        return 1;
    }
    return 0;
}
