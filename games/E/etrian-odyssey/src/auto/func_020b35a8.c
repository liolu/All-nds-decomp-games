/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020394f0(u8);                              /* extern */
void *func_02055af4();                              /* extern */

s32 func_020b35a8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r3;
    void *temp_r1;

    temp_r0 = func_020394f0(M2C_FIELD(func_02055af4(), u8 *, 0x5C));
    var_r3  = 0;
loop_1:
    temp_r1 = temp_r0 + (var_r3 << 5);
    if ((arg0 == M2C_FIELD(temp_r1, s8 *, 0x19E)) && (arg1 == M2C_FIELD(temp_r1, s8 *, 0x19F))) {
        return var_r3;
    }
    var_r3 += 1;
    if (var_r3 >= 0x14) {
        return -1;
    }
    goto loop_1;
}
