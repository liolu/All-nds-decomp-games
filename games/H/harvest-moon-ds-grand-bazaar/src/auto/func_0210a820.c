#include "m2c.h"

s32 func_0210c3e0();                             /* extern */

s32 func_0210a820(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0210c3e0(M2C_FIELD(arg0, u8 *, 3) * 4);
    return temp_r4 + func_0210c3e0(M2C_FIELD(arg0, u16 *, 0));
}
