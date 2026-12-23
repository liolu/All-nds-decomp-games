/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204cbcc();                                /* extern */
extern M2C_UNK data_02148758;

s32 func_020940b8(void) {
    if (M2C_FIELD(&data_02148758, s32 *, 0xC) != 0) {
        return func_0204cbcc();
    }
    return 0;
}
