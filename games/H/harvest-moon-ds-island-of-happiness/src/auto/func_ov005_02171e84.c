#include "m2c.h"

extern M2C_UNK data_ov005_02186178;

s32 func_ov005_02171e84(void) {
    if ((s32) M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) < 0x19) {
        M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) = 0x19;
        return 1;
    }
    if (M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) == 0x1A) {
        return 1;
    }
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) = 0x19;
    return 1;
}
