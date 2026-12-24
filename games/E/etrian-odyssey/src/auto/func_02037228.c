#include "m2c.h"

s32 *func_02039438(u8);                             /* extern */

s32 func_02037228(s32 *arg0, s32 arg1) {
    s32 *temp_r0;

    temp_r0 = func_02039438((u8) (u16) *arg0);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (*temp_r0 == arg1) {
        return 1;
    }
    return 0;
}
