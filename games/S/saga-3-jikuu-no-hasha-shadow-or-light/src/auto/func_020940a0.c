/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205a0ec();                                /* extern */
extern M2C_UNK data_02148758;

s32 func_020940a0(void) {
    if (M2C_FIELD(&data_02148758, s32 *, 0x54) != 0) {
        return func_0205a0ec();
    }
    return 0;
}
