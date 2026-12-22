#include "m2c.h"

s8 *func_02001138();                /* extern */
extern s8 *data_020a85c8;

void func_02039418(s32 arg0) {
    s8 *temp_r0;

    temp_r0                      = func_02001138(0x2BC, 8);
    data_020a85c8                = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4) = arg0;
    *data_020a85c8               = -2;
}
