/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_020aa62c();                           /* extern */
s32 func_020aa84c();                             /* extern */
s32 func_020aa91c();                             /* extern */
s32 func_020aa934();                             /* extern */
s32 func_020aa94c();                             /* extern */

s32 func_020768d4(void *arg0) {
    if ((func_020aa84c(M2C_FIELD(arg0, s32 *, 0xC)) > 0) || (func_020aa934(M2C_FIELD(arg0, s32 *, 0xC)) != 0) ||
        (func_020aa94c(M2C_FIELD(arg0, s32 *, 0xC)) != 0) || (func_020aa91c(M2C_FIELD(arg0, s32 *, 0xC)) != 0) ||
        (((s32) M2C_FIELD(func_020aa62c(M2C_FIELD(arg0, s32 *, 0xC)), s32 *, 0x40) <= 0) &&
         ((s32) M2C_FIELD(func_020aa62c(M2C_FIELD(arg0, s32 *, 0xC)), s32 *, 0x2C) >= 0) &&
         (M2C_FIELD(func_020aa62c(M2C_FIELD(arg0, s32 *, 0xC)), s32 *, 0x14) == 0))) {
        return 0;
    }
    return 1;
}
