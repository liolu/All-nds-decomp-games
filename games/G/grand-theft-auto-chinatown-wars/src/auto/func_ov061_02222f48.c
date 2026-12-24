/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 *func_ov061_022219e4();                  /* extern */

void func_ov061_02222f48(void *arg0) {
    s32 var_r5;
    s8 *temp_r0;

    var_r5 = 0;
    do {
        temp_r0 = func_ov061_022219e4(arg0 + 0x80, var_r5);
        var_r5 += 1;
        *temp_r0 = 0;
    } while (var_r5 < 3);
    *func_ov061_022219e4(arg0 + 0x83, 0) = 0;
    *func_ov061_022219e4(arg0 + 0x83, 1) = 1;
    *func_ov061_022219e4(arg0 + 0x83, 2) = 0;
    M2C_FIELD(arg0, s8 *, 0xF8)          = 0;
    M2C_FIELD(arg0, s8 *, 0xF9)          = 0;
}
