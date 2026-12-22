/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02053b78(void *arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3                         = 0;
    M2C_FIELD(arg0, s32 *, 0x3224) = 0;
    do {
        temp_r1                           = arg0 + (var_r3 * 8);
        M2C_FIELD(temp_r1, s16 *, 0x3228) = 0;
        M2C_FIELD(temp_r1, s16 *, 0x322A) = 0;
        M2C_FIELD(temp_r1, s16 *, 0x322C) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r1, s16 *, 0x322E) = 0;
    } while (var_r3 < 0x20);
}
