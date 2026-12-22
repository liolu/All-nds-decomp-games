/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0213174c;

s32 func_020091d4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r2 = (arg1 * 0x3C) + (s32) &data_0213174c;
    temp_r0 = temp_r2 + (arg0 * 0x10);
    if (M2C_FIELD(temp_r2, s32 *, 0x20) != temp_r0) {
        M2C_FIELD(temp_r2, s32 *, 0x20) = temp_r0;
        return 1;
    }
    return 0;
}
