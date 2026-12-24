/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020ddacc;

s32 func_0206aa30(void *arg0) {
    s32 temp_r2;

    if (M2C_FIELD(&data_020ddacc, u16 *, 4) != 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x400);
        if ((temp_r2 != -1) && (temp_r2 != M2C_FIELD(arg0, s32 *, 0x404))) {
            return 1;
        }
    }
    return 0;
}
