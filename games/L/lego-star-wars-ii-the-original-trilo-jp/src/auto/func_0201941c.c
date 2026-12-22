/* compiler: 2.0/base */
#include "m2c.h"

s16 func_020595dc();                             /* extern */

void func_0201941c(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xD8) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) | 8);
    M2C_FIELD(arg0, s16 *, 0xF0) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF2) = func_020595dc(M2C_FIELD(arg0, s32 *, 0xD8));
    M2C_FIELD(arg0, s16 *, 0xF4) = 0;
    M2C_FIELD(arg0, s16 *, 0xF6) = 0;
}
