#include "m2c.h"

s32 func_020085d0(); /* extern */
extern M2C_UNK data_020f6ec8;
extern M2C_UNK data_02100cf8;

void func_0205bf20(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_020085d0(&data_02100cf8, &data_020f6ec8, 0, 1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r0 + 4);
}
