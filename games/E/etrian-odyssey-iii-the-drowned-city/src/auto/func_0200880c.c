/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003574();                      /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_02007894();                      /* extern */
s32 func_02007d10();                 /* extern */
M2C_UNK func_02007ebc();                            /* extern */

void func_0200880c(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r5, s32 *, 0xC) & 4) {
        temp_r4                         = _Z20DisableIRQInterruptsv();
        M2C_FIELD(temp_r5, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) | 8);
        M2C_FIELD(temp_r5, s32 *, 0x14) = arg1;
        func_02003574(temp_r5 + 0x18);
        _Z20SetIRQInterruptStatei(temp_r4);
        return;
    }
    func_02007894(temp_r5);
    if (func_02007d10(arg0, 1) == 0) {
        return;
    }
    func_02007ebc();
}
