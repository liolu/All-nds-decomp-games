/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02017d5c(s32, s32, s32, M2C_UNK, s32, s32, s32); /* extern */
void *func_02062210(u16);                           /* extern */

void func_020991d8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 spC;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r5;
    void *var_r6;

    spC = arg3;
    if (arg0 == NULL) {
        return;
    }
    var_r6 = func_02062210(M2C_FIELD(arg0, u16 *, 2));
    var_r5 = 0;
loop_3:
    temp_r1 = M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0xC);
    if (temp_r1 == -1) {
        return;
    }
    temp_r0                        = (temp_r1 * 0x18) + arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg5;
    func_02017d5c(temp_r0, arg2 + M2C_FIELD(var_r6, u16 *, 0), spC + M2C_FIELD(var_r6, u16 *, 2), 0x3F800000, 0, arg4, 2);
    var_r5 += 1;
    var_r6 += 0xC;
    if (var_r5 >= 4) {
        return;
    }
    goto loop_3;
}
