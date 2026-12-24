/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020b708c(void *, s32);                     /* extern */

void func_020b6f78(void *arg0, s8 *arg1, s8 *arg2) {
    s32 temp_r0;
    s32 var_r3;
    s32 var_r5;
    s8 temp_r2;

    *arg2  = -0x80;
    *arg1  = 0x7F;
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0xE) <= 0) {
        return;
    }
    do {
        temp_r0 = func_020b708c(arg0, var_r5);
        var_r3  = 0;
    loop_4:
        temp_r2 = *(s8 *) (temp_r0 + (var_r3 + 0x20));
        var_r3 += 1;
        if ((s32) temp_r2 > (s32) *arg2) {
            *arg2 = temp_r2;
        }
        if ((s32) temp_r2 < (s32) *arg1) {
            *arg1 = temp_r2;
        }
        if (var_r3 < 0x20) {
            goto loop_4;
        }
        var_r5 += 1;
    } while (var_r5 < (s32) M2C_FIELD(arg0, u8 *, 0xE));
}