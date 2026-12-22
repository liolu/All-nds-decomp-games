#include "m2c.h"

s32 func_020717b4();               /* extern */
void *func_0209c960();                              /* extern */

s32 func_0209c7f8(s32 arg0, M2C_UNK arg1, s8 *arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(func_0209c960(), s32 *, 0x14);
    temp_r0 = func_020717b4(M2C_FIELD(func_0209c960(), s32 *, 0x10), arg1, temp_r4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            *arg2 = 1;
            return 1;
        case 1:
            *arg2 = 0;
            return 0;
        case 5:
            *arg2 = 0;
            return 1;
        default:
            *arg2 = 0;
            return 0;
    }
}
