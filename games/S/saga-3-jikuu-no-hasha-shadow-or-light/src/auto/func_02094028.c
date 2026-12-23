/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02093700();                                /* extern */
extern M2C_UNK data_02148758;

s32 func_02094028(void) {
    if (M2C_FIELD(&data_02148758, s32 *, 0x70) != 0) {
        return func_02093700();
    }
    return 0;
}
