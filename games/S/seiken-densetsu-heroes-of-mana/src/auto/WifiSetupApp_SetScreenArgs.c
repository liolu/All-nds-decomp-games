#include "m2c.h"

extern M2C_UNK data_ov123_020dfaa0;

void WifiSetupApp_SetScreenArgs(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov123_020dfaa0, s32 *, 8)   = arg0;
    M2C_FIELD(&data_ov123_020dfaa0, s32 *, 0xC) = arg1;
}
