/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a2408(M2C_UNK, s32, s32);               /* extern */
extern M2C_UNK data_020d5ee0;

s32 func_0200f580(M2C_UNK arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(&data_020d5ee0, u16 *, 0xA0) & 1;
    if ((temp_r2 != 0) && (func_020a2408(arg0, M2C_FIELD(&data_020d5ee0, s32 *, 0x8C), temp_r2) == 1)) {
        return 1;
    }
    return 0;
}
