/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b8a0;

s32 func_02062ac4(s32 arg0, void **arg1) {
    M2C_FIELD(&data_0214b8a0, s32 *, 0x7C) = (s32) *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0);
    return 1;
}
