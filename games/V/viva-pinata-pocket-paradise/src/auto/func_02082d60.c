/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02083530();                                /* extern */
extern M2C_UNK data_020cece0;

s32 func_02082d60(s32 arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020cece0, s32 *, 8);
    if (arg0 == -1) {
        M2C_FIELD(&data_020cece0, s32 *, 4) = 0;
    } else {
        M2C_FIELD(&data_020cece0, s32 *, 4) = func_02083530();
    }
    return temp_r4;
}
