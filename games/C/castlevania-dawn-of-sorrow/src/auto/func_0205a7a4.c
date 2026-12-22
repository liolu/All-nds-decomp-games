/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205a130();                    /* extern */
extern M2C_UNK data_0219a2a0;

s32 func_0205a7a4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = (0x15C * arg0) + (s32) &data_0219a2a0;
    if (((s32) (M2C_FIELD(temp_r0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        return 0;
    }
    if (func_0205a130(temp_r0, M2C_FIELD(temp_r0, u8 *, 0x120), temp_r0 + 0x122) != 0) {
        return 1;
    }
    return 0;
}
