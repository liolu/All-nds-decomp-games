/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();                /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_02173e94;
extern M2C_UNK data_021740f8;

void func_02004034(s32 arg0, s16 arg1, s32 arg2) {
    void *var_r0;

    if (arg2 != 0) {
        var_r0 = func_02024000(&data_021740f8, arg2);
    } else {
        var_r0 = func_02024054(&data_021740f8, 1);
    }
    M2C_FIELD(var_r0, s32 *, 0x4C) = (s32) * ((M2C_UNK *) ((s8 *) &data_02173e94 + (arg0 * 4)));
    M2C_FIELD(var_r0, s16 *, 0x44) = arg1;
}
