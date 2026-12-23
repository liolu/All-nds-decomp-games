/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b520;

s32 func_02066c80(s32 arg0, void **arg1) {
    M2C_FIELD(&data_0214b520, s8 *, 7) = (s8) *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0);
    return 1;
}
