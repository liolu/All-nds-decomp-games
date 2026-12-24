/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209a444();
void *func_0209a7ac(void *arg0, s32 arg1, void *arg2, void *arg3) {
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r5;
    s32 var_r0;
    void *var_r5;

    var_r0 = 0;
    var_r5 = arg0;
loop_1:
    if (M2C_FIELD(var_r5, u8 *, 0x74) != 0) {
        var_r0 += 1;
        var_r5 += 0x78;
        if (var_r0 <= 4) {
            goto loop_1;
        }
    }
    if (var_r0 < 4) {
        (*(s32 *) sp0)           = M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg3, s32 *, 8);
        (*(s32 *) spC)           = M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(spC, s32 *, 4) = M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(spC, s32 *, 8) = M2C_FIELD(arg2, s32 *, 8);
        temp_r5                  = var_r0 * 0x78;
        func_0209a444((s32) (arg0 + temp_r5), arg1, (s32) spC, (s32) sp0);
        return arg0 + temp_r5;
    }
    return NULL;
}
