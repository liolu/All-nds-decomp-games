/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020633bc();                       /* extern */
M2C_UNK func_020668dc();                    /* extern */
void *func_0206b1d4();                              /* extern */
M2C_UNK func_02078a80();                         /* extern */

s32 func_020697cc(s32 arg0) {
    s32 *temp_r0;

    M2C_FIELD(func_0206b1d4(), s32 *, 0x20C) = arg0;
    temp_r0                                  = func_020633bc(arg0, M2C_FIELD(func_0206b1d4(), u8 *, 0xD) + 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(func_0206b1d4(), s8 *, 0x1A8) = 2;
        func_02078a80(*temp_r0);
        M2C_FIELD(func_0206b1d4(), s8 *, 0x1A8) = 0;
        return 1;
    }
    func_020668dc(arg0, M2C_FIELD(func_0206b1d4(), u8 *, 0xD) + 1);
    return 0;
}
