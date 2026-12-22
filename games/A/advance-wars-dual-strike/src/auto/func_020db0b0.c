/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_02185014;

void func_020db0b0(s16 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_02185014, 3);
    M2C_FIELD(temp_r0, s16 *, 0x64) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = arg1;
}
