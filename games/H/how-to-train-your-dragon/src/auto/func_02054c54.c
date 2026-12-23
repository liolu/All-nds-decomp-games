/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054a3c();                             /* extern */

void func_02054c54(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r2;

    var_r2 = arg2;
    if (var_r2 == 6) {
        var_r2 = func_02054a3c(arg1);
    }
    temp_r0                  = 0x1C * var_r2;
    M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD((arg1 + temp_r0), u8 *, 0xE7);
    M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD((arg1 + temp_r0), u8 *, 0xE8);
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD((arg1 + temp_r0), u8 *, 0xE9);
    M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD((arg1 + temp_r0), u8 *, 0xEA);
}
