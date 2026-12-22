/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();                /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_02174128;

void func_02004284(s16 arg0, s16 arg1, s16 arg2, s32 arg3) {
    void *var_r0;

    if (arg3 != 0) {
        var_r0 = func_02024000(&data_02174128, arg3);
    } else {
        var_r0 = func_02024054(&data_02174128, 3);
    }
    M2C_FIELD(var_r0, s16 *, 0x64) = arg0;
    M2C_FIELD(var_r0, s16 *, 0x66) = arg1;
    M2C_FIELD(var_r0, s16 *, 0x68) = arg2;
}
