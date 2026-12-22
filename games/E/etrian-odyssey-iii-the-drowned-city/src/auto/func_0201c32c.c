/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
s32 func_0201c66c();                                /* extern */
M2C_UNK func_0202e5f0(); /* extern */

void func_0201c32c(s32 arg0) {
    void *temp_r0;
    void *temp_r0_2;

    if (arg0 > 0) {
        if ((s32) M2C_FIELD(func_0201bbb0(), s32 *, 0x20F4) <= (s32) (0x05F5E0FF - arg0)) {
            temp_r0                           = func_0201bbb0();
            M2C_FIELD(temp_r0, s32 *, 0x20F4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20F4) + arg0);
        } else {
            M2C_FIELD(func_0201bbb0(), s32 *, 0x20F4) = 0x05F5E0FF;
        }
        func_0202e5f0(func_0201c66c() + 0x10, arg0, 0, 0x3B9ACA00, 0);
        return;
    }
    if (arg0 >= 0) {
        return;
    }
    if ((s32) M2C_FIELD(func_0201bbb0(), s32 *, 0x20F4) >= arg0) {
        temp_r0_2                           = func_0201bbb0();
        M2C_FIELD(temp_r0_2, s32 *, 0x20F4) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x20F4) + arg0);
        return;
    }
    M2C_FIELD(func_0201bbb0(), s32 *, 0x20F4) = 0;
}
