#include "m2c.h"

extern M2C_UNK data_ov123_020dfc64;

s32 WifiSetupSession_GetToken(void) {
    return M2C_FIELD(&data_ov123_020dfc64, s32 *, 8) + 0x4D;
}
