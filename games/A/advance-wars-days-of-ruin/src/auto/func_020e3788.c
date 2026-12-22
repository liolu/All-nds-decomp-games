#include "m2c.h"

void *func_01ffa444();            /* extern */
extern M2C_UNK data_0212d950;
extern M2C_UNK data_0212da10;

void func_020e3788(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0 = func_01ffa444(&data_0212d950, arg3);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0212da10;
    M2C_FIELD(temp_r0, s32 *, 0x34)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x38)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x44)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48)   = 0;
}
