#include "m2c.h"

void *func_02032440();                      /* extern */
extern s32 data_020f57c0;

void func_02083ab4(void) {
    s32 var_r7;
    void *temp_r0;

    var_r7 = 0;
    do {
        temp_r0                      = func_02032440(data_020f57c0, var_r7);
        M2C_FIELD(temp_r0, s32 *, 0) = -1;
        var_r7 += 1;
        M2C_FIELD(temp_r0, s16 *, 4) = 0;
    } while (var_r7 < 2);
}
