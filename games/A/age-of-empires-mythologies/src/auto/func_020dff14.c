/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020de6dc();                           /* extern */
s32 func_020de808();                              /* extern */
M2C_UNK func_020e2798();                            /* extern */
s32 func_020e2878();                                /* extern */
s32 func_020e28a4();                                /* extern */

s32 func_020dff14(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_020de6dc(1);
    temp_r0 = func_020e2878();
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x15) == func_020de808(M2C_FIELD(arg0, u8 *, 0xD0D))) {
            M2C_FIELD(temp_r4, s32 *, 0x10) = func_020e28a4();
        }
        func_020e2798();
        if (temp_r0 != 0xB) {
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xD13) * 4)), s8 *, 0x444) = 1;
            return 0xB;
        }
        return 0xF;
    }
    return 0xE;
}
