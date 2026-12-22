#include "m2c.h"

s32 func_020213e4();                             /* extern */

s32 func_0201f598(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020213e4(M2C_FIELD(arg0, u8 *, 3) * 4);
    return temp_r4 + func_020213e4(M2C_FIELD(arg0, u16 *, 0));
}
