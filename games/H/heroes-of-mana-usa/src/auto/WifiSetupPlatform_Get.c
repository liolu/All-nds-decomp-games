#include "m2c.h"

extern M2C_UNK data_ov123_020e47b4;

s32 WifiSetupPlatform_Get(void) {
    return M2C_FIELD(&data_ov123_020e47b4, s32 *, 4);
}
