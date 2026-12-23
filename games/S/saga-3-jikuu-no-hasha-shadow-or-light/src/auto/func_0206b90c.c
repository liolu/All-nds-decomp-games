/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020b8600();                  /* extern */
extern M2C_UNK data_02148b20;

s32 func_0206b90c(void *arg0, void **arg1) {
    if (func_020b8600(&data_02148b20, *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    return 1;
}
