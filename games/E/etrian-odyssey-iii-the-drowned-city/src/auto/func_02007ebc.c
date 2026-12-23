/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003574();                      /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
s32 func_02007990();                      /* extern */
void *func_02007d10();                  /* extern */

void func_02007ebc(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r8;
    void *var_r5;

    var_r5  = arg0;
    temp_r4 = M2C_FIELD(var_r5, s32 *, 8);
    if (var_r5 == NULL) {
        return;
    }
loop_3:
    temp_r8                       = _Z20DisableIRQInterruptsv();
    temp_r0                       = M2C_FIELD(var_r5, s32 *, 0xC) | 0x40;
    M2C_FIELD(var_r5, s32 *, 0xC) = temp_r0;
    if (temp_r0 & 4) {
        func_02003574(var_r5 + 0x18);
        var_r5 = NULL;
    }
    _Z20SetIRQInterruptStatei(temp_r8);
    if (var_r5 == NULL) {
        return;
    }
    if (func_02007990(var_r5, (u8) ((u32) M2C_FIELD(var_r5, u32 *, 0xC) >> 8)) == 0x100) {
        return;
    }
    var_r5 = func_02007d10(temp_r4, 1);
    if (var_r5 == NULL) {
        return;
    }
    goto loop_3;
}
