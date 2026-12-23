/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200e378();                           /* extern */
s32 func_0200e914();                                /* extern */

void func_0200e804(s32 arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r4_2;
    void *temp_r0;

    if (func_0200e914() != 0) {
        temp_r4                                     = (s32) M2C_FIELD(arg1, s32 *, 0) >> 0xC;
        M2C_FIELD(func_0200e378(arg0), s16 *, 0x1E) = (s16) temp_r4;
        temp_r4_2                                   = (s32) M2C_FIELD(arg1, s32 *, 4) >> 0xC;
        M2C_FIELD(func_0200e378(arg0), s16 *, 0x20) = (s16) temp_r4_2;
        temp_r0                                     = func_0200e378(arg0);
        M2C_FIELD(temp_r0, s32 *, 4)                = (s32) (1 | M2C_FIELD(temp_r0, s32 *, 4));
    }
}
