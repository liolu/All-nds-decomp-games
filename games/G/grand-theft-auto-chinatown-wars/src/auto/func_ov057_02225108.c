/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 *func_ov057_02225168();               /* extern */
M2C_UNK func_ov057_0222516c();           /* extern */
M2C_UNK func_ov057_0222519c();           /* extern */

void func_ov057_02225108(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        if (*func_ov057_02225168(arg0 + 0x5C) == 0) {
            func_ov057_0222516c(arg0, arg1);
            M2C_FIELD(arg0, s32 *, 0x68)            = (s32) (M2C_FIELD(arg0, s32 *, 0x68) + 1);
            *func_ov057_02225168(arg0 + 0x5C, arg1) = 1;
        }
    } else if (*func_ov057_02225168(arg0 + 0x5C) != 0) {
        func_ov057_0222519c(arg0, arg1);
        M2C_FIELD(arg0, s32 *, 0x68)            = (s32) (M2C_FIELD(arg0, s32 *, 0x68) - 1);
        *func_ov057_02225168(arg0 + 0x5C, arg1) = 0;
    }
}
