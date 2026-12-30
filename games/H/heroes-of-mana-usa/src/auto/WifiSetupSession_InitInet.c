#include "m2c.h"

M2C_UNK DWC_InitInet();                      /* extern */
extern M2C_UNK data_ov123_020e4784;

void WifiSetupSession_InitInet(void) {
    DWC_InitInet();
    M2C_FIELD(&data_ov123_020e4784, s32 *, 0xC) = 0;
}
