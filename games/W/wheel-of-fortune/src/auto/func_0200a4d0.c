/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0200a1bc();                           /* extern */
s32 func_0200a63c();                                /* extern */

void func_0200a4d0(s32 arg0, s8 arg1) {
    void *temp_r0;

    if (func_0200a63c() != 0) {
        M2C_FIELD(func_0200a1bc(arg0), s8 *, 0x10) = arg1;
        temp_r0                                    = func_0200a1bc(arg0);
        M2C_FIELD(temp_r0, s32 *, 0x34)            = (s32) (8 | M2C_FIELD(temp_r0, s32 *, 0x34));
    }
}
