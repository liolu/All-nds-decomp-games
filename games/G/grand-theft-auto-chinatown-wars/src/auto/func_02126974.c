/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126998();                                /* extern */
extern M2C_UNK data_021f3a2c;

s32 func_02126974(s32 arg0, s32 arg1) {
    if (func_02126998() == 0) {
        return -0x27;
    }
    M2C_FIELD(&data_021f3a2c, s32 *, 0) = arg0;
    M2C_FIELD(&data_021f3a2c, s32 *, 4) = arg1;
    return 0;
}
