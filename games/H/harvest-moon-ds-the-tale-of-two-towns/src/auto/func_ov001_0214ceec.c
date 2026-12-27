/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259c1c;

s32 func_ov001_0214ceec(s32 arg0) {
    if (M2C_FIELD(((arg0 * 0x5C) + M2C_FIELD(&data_ov001_02259c1c, s32 *, 4)), s8 *, 0x88) == -1) {
        return 1;
    }
    return 0;
}
