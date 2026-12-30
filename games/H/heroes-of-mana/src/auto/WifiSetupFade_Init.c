/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK G2x_SetBlendBrightness_(s32, M2C_UNK, M2C_UNK); /* extern */
s32 WifiSetupHeap_Alloc(M2C_UNK, M2C_UNK);          /* extern */
extern s32 data_ov123_020e4720;

void WifiSetupFade_Init(void) {
    data_ov123_020e4720 = WifiSetupHeap_Alloc(0x18, 4);
    G2x_SetBlendBrightness_(0x04000050, 0x3F, 0x10);
    G2x_SetBlendBrightness_(0x04001050, 0x3F, 0x10);
}
