/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020cf254;
extern M2C_UNK data_020cf258;

s32 func_02075168(s32 arg0) {
    s32 temp_r3;

    if (M2C_FIELD(&data_020cf258, s16 *, 0) == 0) {
        data_020cf254 = 0x1001;
        return 0x7FFF;
    }
    if ((arg0 < 0) || (arg0 > 0xF)) {
        data_020cf254 = 0x1005;
        return 0x7FFF;
    }
    temp_r3 = 1 << arg0;
    if (!(M2C_FIELD(&data_020cf258, u16 *, 0xC) & temp_r3)) {
        data_020cf254 = 0x1002;
        return 0x7FFF;
    }
    M2C_FIELD(&data_020cf258, u16 *, 0xC) = (u16) (M2C_FIELD(&data_020cf258, u16 *, 0xC) & ~temp_r3);
    return 0;
}
