/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff867c();                                /* extern */
extern M2C_UNK data_020a0fa8;

s32 func_02003a8c(void *arg0) {
    u32 temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020a0fa8 + (M2C_FIELD(arg0, s32 *, 0x14) * 4)));
    if ((u32) (func_01ff867c() - M2C_FIELD(arg0, s32 *, 0x28)) > temp_r4) {
        return 1;
    }
    return 0;
}
