/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003524();                         /* extern */
s32 func_02003c84();                             /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
extern M2C_UNK data_020ed6a4;

void func_02003bdc(s32 arg0) {
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = _Z20DisableIRQInterruptsv();
    temp_r6 = M2C_FIELD(&data_020ed6a4, void **, 4);
loop_1:
    if (func_02003c84(arg0) == 0) {
        M2C_FIELD(temp_r6, s32 *, 0x84) = arg0;
        func_02003524(arg0);
        M2C_FIELD(temp_r6, s32 *, 0x84) = 0;
        goto loop_1;
    }
    _Z20SetIRQInterruptStatei(temp_r5);
}
