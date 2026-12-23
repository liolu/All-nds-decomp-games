/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214ff20;

s32 func_02068aac(s32 arg0, void **arg1) {
    M2C_FIELD(&data_0214ff20, s32 *, 0x44) = (s32) *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0);
    return 1;
}
