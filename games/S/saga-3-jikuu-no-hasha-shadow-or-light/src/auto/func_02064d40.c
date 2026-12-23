/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b920;

s32 func_02064d40(s32 arg0, void **arg1) {
    s32 temp_r4;

    temp_r4                                = M2C_FIELD(&data_0214b920, s32 *, 0x20);
    M2C_FIELD(&data_0214b920, s32 *, 0x20) = (s32) (temp_r4 + *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    return 1;
}
