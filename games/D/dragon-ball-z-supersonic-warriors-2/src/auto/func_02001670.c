/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020d512c;

s32 func_02001670(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 0;
    }
    M2C_FIELD(&data_020d512c, s32 *, 0) = arg0;
    M2C_FIELD(&data_020d512c, s32 *, 4) = arg1;
    M2C_FIELD(&data_020d512c, s32 *, 8) = 0;
    return 1;
}
