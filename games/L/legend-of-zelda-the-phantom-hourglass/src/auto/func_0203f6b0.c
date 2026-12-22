#include "m2c.h"

s16 func_02002e20();                        /* extern */
s32 func_0203d358();                              /* extern */

void func_0203f6b0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) =
        func_02002e20(M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 8), func_0203d358(M2C_FIELD(arg0, u8 *, 2)));
}
