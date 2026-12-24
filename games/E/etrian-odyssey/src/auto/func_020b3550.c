/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020394f0(u8);                              /* extern */
void *func_02055af4();                              /* extern */

void func_020b3550(s32 arg0, s32 arg1, s8 arg2, s8 arg3) {
    s32 temp_r0;
    s32 var_ip;
    void *temp_r3;

    temp_r0 = func_020394f0(M2C_FIELD(func_02055af4(), u8 *, 0x5C));
    var_ip  = 0;
loop_1:
    temp_r3 = temp_r0 + (var_ip << 5);
    if ((arg0 == M2C_FIELD(temp_r3, s8 *, 0x19E)) && (arg1 == M2C_FIELD(temp_r3, s8 *, 0x19F))) {
        M2C_FIELD(temp_r3, s8 *, 0x19E) = arg2;
        M2C_FIELD(temp_r3, s8 *, 0x19F) = arg3;
        return;
    }
    var_ip += 1;
    if (var_ip >= 0x14) {
        return;
    }
    goto loop_1;
}
