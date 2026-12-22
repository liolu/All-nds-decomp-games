/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d01ac();                                /* extern */
s32 func_020db0e0();                             /* extern */
s32 func_020db10c();                                /* extern */
s32 func_020de88c();                             /* extern */
s32 func_020decd0();                /* extern */
s32 func_020df15c();                         /* extern */

void func_020cff0c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    if (func_020d01ac() != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    if (func_020db10c() == 0) {
        return;
    }
    temp_r4                   = func_020db0e0(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0) = -1;
    temp_r0                   = func_020df15c(4);
    temp_r0_2                 = func_020decd0(temp_r0, temp_r4, arg0 + 8);
    if (temp_r0_2 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r0_2 - func_020de88c(temp_r0));
}
