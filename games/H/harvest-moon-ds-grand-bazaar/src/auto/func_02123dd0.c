#include "m2c.h"

s32 func_021217e4();                             /* extern */
void *func_02122e64();                              /* extern */

s32 func_02123dd0(void) {
    void *temp_r0;

    temp_r0 = func_02122e64();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 1;
    }
    if (func_021217e4(M2C_FIELD(temp_r0, s32 *, 8)) == 0) {
        return 1;
    }
    return 0;
}
