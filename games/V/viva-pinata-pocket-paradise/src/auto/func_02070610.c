/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4720;

u8 func_02070610(void) {
    u8 temp_r0;

    if (M2C_FIELD(&data_020c4720, u8 *, 4) != 0) {
        temp_r0                            = M2C_FIELD(&data_020c4720, u8 *, 2);
        M2C_FIELD(&data_020c4720, u8 *, 2) = 0U;
        return temp_r0;
    }
    return 0U;
}
