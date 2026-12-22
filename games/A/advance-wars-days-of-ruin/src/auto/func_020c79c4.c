#include "m2c.h"

void *func_01ffa444();            /* extern */
extern M2C_UNK data_0212ae9c;

void func_020c79c4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0                         = func_01ffa444(&data_0212ae9c, arg2);
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg1;
}
