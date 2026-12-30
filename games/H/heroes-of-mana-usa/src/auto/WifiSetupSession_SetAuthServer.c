#include "m2c.h"

M2C_UNK DWC_SetAuthServer();                      /* extern */
extern M2C_UNK data_ov123_020e4784;

void WifiSetupSession_SetAuthServer(s32 arg0) {
    DWC_SetAuthServer();
    M2C_FIELD(&data_ov123_020e4784, s32 *, 0xC) = arg0;
}
