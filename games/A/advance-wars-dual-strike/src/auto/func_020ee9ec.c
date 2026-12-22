/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_02186abc;

void func_020ee9ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_02186abc, 3);
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 8;
    M2C_FIELD(temp_r0, s32 *, 0x54) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x58) = arg3;
}
