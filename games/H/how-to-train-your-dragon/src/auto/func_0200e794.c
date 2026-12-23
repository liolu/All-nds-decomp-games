/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200e378();                           /* extern */
s32 func_0200e914();                                /* extern */

void func_0200e794(s32 arg0, s8 arg1) {
    void *temp_r0;

    if (func_0200e914() != 0) {
        M2C_FIELD(func_0200e378(arg0), s8 *, 0x10) = arg1;
        temp_r0                                    = func_0200e378(arg0);
        M2C_FIELD(temp_r0, s32 *, 0x34)            = (s32) (8 | M2C_FIELD(temp_r0, s32 *, 0x34));
    }
}
