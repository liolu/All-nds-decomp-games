#include "m2c.h"

M2C_UNK NNS_SndPlayerSetVolume(s32, M2C_UNK);                /* extern */
extern s32 data_ov123_020dfb94;

void WifiSetupSound_SetSeVolume(M2C_UNK arg0) {
    NNS_SndPlayerSetVolume(data_ov123_020dfb94 + 0x90, arg0);
}
