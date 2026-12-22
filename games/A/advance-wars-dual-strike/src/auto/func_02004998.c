/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02004ab8();                                /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_02173f2c;
extern M2C_UNK data_021740c8;

void func_02004998(s16 arg0) {
    void *var_r0;

    if (func_02004ab8() == 0) {
        var_r0 = func_02024054(&data_021740c8, 3);
    } else {
        var_r0 = func_02024054(&data_02173f2c, 3);
    }
    if (var_r0 != NULL) {
        M2C_FIELD(var_r0, s16 *, 0x64) = arg0;
    }
}
