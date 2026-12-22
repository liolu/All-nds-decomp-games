/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201be4c();                            /* extern */
s32 func_0201c0ec();                              /* extern */
void *func_020925bc();                              /* extern */

void func_0209d6a8(s32 arg0, s32 arg1, u8 arg2, s8 arg3) {
    s32 temp_ip;
    s32 temp_r0_2;
    s32 var_lr;
    void *temp_r0;
    void *temp_r3;
    void *temp_r5;

    temp_r0   = func_020925bc();
    temp_r5   = func_0201be4c(M2C_FIELD(temp_r0, u8 *, 0x5C));
    temp_r0_2 = func_0201c0ec(M2C_FIELD(temp_r0, u8 *, 0x5C));
    var_lr    = 0;
    if (temp_r0_2 <= 0) {
        return;
    }
loop_3:
    temp_ip = var_lr * 0x22;
    temp_r3 = M2C_FIELD(temp_r5, s32 *, 4) + temp_ip;
    if ((arg0 == M2C_FIELD(temp_r3, u8 *, 0x20)) && (arg1 == M2C_FIELD(temp_r3, u8 *, 0x21))) {
        M2C_FIELD(temp_r3, u8 *, 0x20)                                  = arg2;
        M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 4) + temp_ip), s8 *, 0x21) = arg3;
        M2C_FIELD(temp_r0, s32 *, 0x18)                                 = 4;
        return;
    }
    var_lr += 1;
    if (var_lr >= temp_r0_2) {
        return;
    }
    goto loop_3;
}
