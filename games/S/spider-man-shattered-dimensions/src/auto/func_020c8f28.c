/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020083b0();                 /* extern */
M2C_UNK func_020083d8();                      /* extern */
M2C_UNK func_020c8f8c();                      /* extern */

void *func_020c8f28(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    M2C_FIELD(arg0, u8 *, 4)  = 0U;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        func_020083d8(arg0 + 8);
    }
    M2C_FIELD(arg0, u8 *, 4) = 1U;
    temp_r0                  = arg0 + 8;
    if (temp_r0 != NULL) {
        func_020083b0(temp_r0, arg1);
    }
    func_020c8f8c(arg0);
    return arg0;
}
