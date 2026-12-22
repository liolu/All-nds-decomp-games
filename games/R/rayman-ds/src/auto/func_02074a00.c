/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020cf254;
extern M2C_UNK data_020cf258;
extern M2C_UNK data_020cf270;
extern M2C_UNK data_020cf2f0;

s32 func_02074a00(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_020cf258, s16 *, 0) == 0) {
        data_020cf254 = 0x1001;
        return 0x7FFF;
    }
    if ((arg0 < 0) || (arg0 > 0xF)) {
        data_020cf254 = 0x1005;
        return 0x7FFF;
    }
    if (!(M2C_FIELD(&data_020cf258, u16 *, 0xC) & (1 << arg0))) {
        data_020cf254 = 0x1002;
        return 0x7FFF;
    }
    if (arg1 != (arg1 & ((1 << M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_020cf2f0 + (arg0 * 4))), u16 *, 6)) - 1))) {
        data_020cf254 = 0x1004;
        return 0x7FFF;
    }
    if (arg1 == (arg1 & M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_020cf270 + (arg0 * 4))), s32 *, 4))) {
        return 0x7FFE;
    }
    return 0x7FFD;
}
