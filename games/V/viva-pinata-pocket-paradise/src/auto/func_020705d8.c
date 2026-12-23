/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207026c();                            /* extern */
extern M2C_UNK data_020c4720;

s32 func_020705d8(u8 arg0) {
    if ((M2C_FIELD(&data_020c4720, u8 *, 4) == arg0) || (M2C_FIELD(&data_020c4720, u8 *, 0) != 0)) {
        return 0;
    }
    M2C_FIELD(&data_020c4720, u8 *, 4) = arg0;
    if (arg0 == 0) {
        M2C_FIELD(&data_020c4720, s8 *, 2) = 0;
        func_0207026c();
    }
    return 1;
}
