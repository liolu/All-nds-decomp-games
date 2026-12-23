/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020844e0();                             /* extern */

s32 func_02083118(void *arg0) {
    s32 temp_r5;

    temp_r5 = func_020844e0(M2C_FIELD(arg0, u8 *, 3) * 4);
    return temp_r5 + func_020844e0(M2C_FIELD(arg0, u16 *, 0));
}
