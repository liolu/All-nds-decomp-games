/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_02005578();                            /* extern */
M2C_UNK func_02010798();                            /* extern */
extern M2C_UNK data_020f0e20;

void func_02010828(void) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (M2C_FIELD(M2C_FIELD(&data_020f0e20, void **, 0x10), s32 *, 0x1320) != 0) {
        func_02005578();
    }
    func_02010798();
    _Z20SetIRQInterruptStatei(temp_r4);
}
