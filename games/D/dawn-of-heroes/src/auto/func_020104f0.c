/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008308();                  /* extern */
s32 func_0205ab44();                        /* extern */
extern M2C_UNK data_020a7894;

s32 func_020104f0(void *arg0, s32 arg1) {
    s16 temp_r6;
    s32 temp_r0;
    s32 temp_r4;

    temp_r6 = M2C_FIELD(arg0, s16 *, 2);
    temp_r0 = func_0205ab44((0xA * (arg1 * (temp_r6 + 1))) + 0x384, 0x3E8);
    temp_r4 = func_0205ab44(arg1 * (M2C_FIELD(arg0, s16 *, 0) - temp_r0) * 0x64, (arg1 * temp_r6) - (0x64 * temp_r0));
    M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, s16 *, 2) + 1);
    if (func_02008308(&data_020a7894, 0x64) < temp_r4) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) + 1);
        return 1;
    }
    return 0;
}
