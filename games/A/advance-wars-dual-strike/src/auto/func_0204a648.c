/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_021787c0;

void func_0204a648(s32 arg0, s32 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_021787c0, 3);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x52) = arg2;
}
