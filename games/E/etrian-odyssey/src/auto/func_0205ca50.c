/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0205abe8();                                /* extern */
M2C_UNK func_0205ae8c(s32);                         /* extern */
void *func_020adf84(s32);                           /* extern */

s32 func_0205ca50(void) {
    s32 temp_r9;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;
    void *temp_r1;

    var_r4 = 0;
    var_r5 = 0;
    do {
        func_0205ae8c(var_r4);
        temp_r9                                     = func_0205abe8();
        temp_r0                                     = func_020adf84(var_r4);
        M2C_FIELD(temp_r0, s32 *, 0x18)             = 0;
        M2C_FIELD(temp_r0, s32 *, 0)                = -1;
        var_r2                                      = 0;
        M2C_FIELD((temp_r9 + var_r5), s32 *, 0x17C) = -1;
    loop_2:
        temp_r1 = temp_r0 + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 4) = 0;
        if (var_r2 < 5) {
            goto loop_2;
        }
        var_r4 += 1;
        var_r5 += 0x14;
    } while (var_r4 < 8);
    return 1;
}
