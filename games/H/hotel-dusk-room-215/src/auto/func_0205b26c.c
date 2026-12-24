#include "m2c.h"

s32 func_0200853c(); /* extern */
extern M2C_UNK data_020f47b0;
extern M2C_UNK data_020fd818;

void func_0205b26c(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_0200853c(&data_020fd818, &data_020f47b0, 0, 1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r0 + 4);
}
