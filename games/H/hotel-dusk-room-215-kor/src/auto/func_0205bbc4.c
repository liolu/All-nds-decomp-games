#include "m2c.h"

s32 func_02008514(); /* extern */
extern M2C_UNK data_020f4b20;
extern M2C_UNK data_020fdc58;

void func_0205bbc4(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_02008514(&data_020fdc58, &data_020f4b20, 0, 1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r0 + 4);
}
