#include "m2c.h"

M2C_UNK MI_CpuCopy8(s32, M2C_UNK, M2C_UNK);         /* extern */
extern s32 data_ov123_020e46b0;

void WifiSetupNet_GetSsid(M2C_UNK arg0) {
    MI_CpuCopy8(data_ov123_020e46b0 + 0x440, arg0, 0x20);
}
