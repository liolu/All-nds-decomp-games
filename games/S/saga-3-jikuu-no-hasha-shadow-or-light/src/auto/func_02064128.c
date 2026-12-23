/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214ba80;

s32 func_02064128(s32 arg0, void **arg1) {
    if (*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0) != 0) {
        M2C_FIELD(&data_0214ba80, s8 *, 2) = 1;
    } else {
        M2C_FIELD(&data_0214ba80, s8 *, 2) = 0;
    }
    return 1;
}
