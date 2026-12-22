/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();                /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_02186cc4;

void func_020f1eb8(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    void *var_r0;

    if (arg3 != 0) {
        var_r0 = func_02024000(&data_02186cc4, arg3);
    } else {
        var_r0 = func_02024054(&data_02186cc4, 3);
    }
    M2C_FIELD(var_r0, s32 *, 0x2C) = arg0;
    M2C_FIELD(var_r0, s32 *, 0x30) = arg1;
    M2C_FIELD(var_r0, s16 *, 0x4A) = arg2;
    M2C_FIELD(var_r0, s32 *, 0x54) = 1;
}
