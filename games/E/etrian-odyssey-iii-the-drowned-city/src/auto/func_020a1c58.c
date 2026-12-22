/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085018();                             /* extern */
void *func_020a1b88();                              /* extern */

s32 func_020a1c58(void) {
    void *temp_r0;

    temp_r0 = func_020a1b88();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_02085018(M2C_FIELD(temp_r0, s16 *, 0xA)) != 0) {
        return 3;
    }
    if (func_02085018(M2C_FIELD(temp_r0, s16 *, 8)) != 0) {
        return 2;
    }
    if (func_02085018(M2C_FIELD(temp_r0, s16 *, 6)) != 0) {
        return 1;
    }
    return 0;
}
