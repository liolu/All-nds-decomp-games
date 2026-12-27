#include "m2c.h"

void *func_02032450();                      /* extern */
extern s32 data_020f57c0;

void func_02083c54(s32 arg0, s32 arg1, s16 arg2) {
    s32 temp_r1;
    s32 var_r6;
    void *temp_r0;

    var_r6 = 0;
loop_1:
    temp_r0 = func_02032450(data_020f57c0, var_r6);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0);
    if (temp_r1 == -1) {
        M2C_FIELD(temp_r0, s32 *, 0) = arg1;
        M2C_FIELD(temp_r0, s16 *, 4) = arg2;
        return;
    }
    if (temp_r1 == arg1) {
        M2C_FIELD(temp_r0, s16 *, 4) = (s16) (M2C_FIELD(temp_r0, s16 *, 4) + arg2);
        return;
    }
    var_r6 += 1;
    if (var_r6 >= 4) {
        return;
    }
    goto loop_1;
}
