/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02074c10();    /* extern */
s32 func_02074e90();                             /* extern */
M2C_UNK func_02074ef0();                      /* extern */
M2C_UNK func_02074f10();                      /* extern */
s32 func_0207510c();                /* extern */

s32 func_02074e40(void *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    M2C_UNK sp0;
    s32 temp_r0;

    if ((M2C_FIELD(arg0, u8 *, 0x1D) == 0) && (func_02074e90(arg1) == 0)) {
        return 0;
    }
    func_02074c10(arg0, &sp4, &sp0);
    temp_r0 = func_0207510c(arg0 + (arg2 * 8), arg1, sp4);
    if ((temp_r0 != 0) && (arg2 == 0)) {
        func_02074ef0(arg0);
        func_02074f10(arg0);
    }
    return temp_r0;
}
