/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02004ab8();                                /* extern */
void *func_02024000();            /* extern */
extern M2C_UNK data_02173f6c;
extern M2C_UNK data_02174068;

void func_02004324(s16 arg0, M2C_UNK arg1) {
    void *var_r0;

    if (func_02004ab8() == 0) {
        var_r0 = func_02024000(&data_02174068, arg1);
    } else {
        var_r0 = func_02024000(&data_02173f6c, arg1);
    }
    if (var_r0 != NULL) {
        M2C_FIELD(var_r0, s16 *, 0x64) = arg0;
    }
}
