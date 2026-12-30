#include "m2c.h"

extern M2C_UNK data_ov123_020dfc64;

void WifiSetupSession_SetProductId(s32 arg0) {
    M2C_FIELD(&data_ov123_020dfc64, s32 *, 4) = arg0;
}
