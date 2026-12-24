/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db30c();                      /* extern */
s32 func_020db3a8();                          /* extern */

s32 func_020db320(void *arg0) {
    s32 temp_r5;

    temp_r5 = func_020db30c(arg0, M2C_FIELD(arg0, u8 *, 0x21));
    return func_020db3a8(arg0) - temp_r5;
}
