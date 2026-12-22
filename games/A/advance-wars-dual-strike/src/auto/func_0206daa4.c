/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_0217a840;
extern M2C_UNK data_0217a878;
extern M2C_UNK data_0217a8b0;
extern M2C_UNK data_0217a8e8;

void func_0206daa4(s32 arg0, s32 arg1, s32 arg2) {
    void *var_r0;

    switch (arg0) {                                 /* irregular */
        case 0:
            var_r0 = func_02024054(&data_0217a840, 3);
            break;
        case 1:
            var_r0 = func_02024054(&data_0217a878, 3);
            break;
        case 2:
            var_r0 = func_02024054(&data_0217a8b0, 3);
            break;
        default:
            var_r0 = func_02024054(&data_0217a8e8, 3);
            break;
    }
    M2C_FIELD(var_r0, s32 *, 0x2C) = arg1;
    M2C_FIELD(var_r0, s32 *, 0x30) = arg2;
    M2C_FIELD(var_r0, s16 *, 0x52) = (s16) (arg0 + 0x19);
}
