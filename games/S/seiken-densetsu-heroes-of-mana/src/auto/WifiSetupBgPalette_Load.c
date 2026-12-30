#include "m2c.h"

M2C_UNK WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 data_ov123_020dfb80;
extern M2C_UNK WifiSetupBgPalette_LoadTask;

void WifiSetupBgPalette_Load(s32 arg0) {
    data_ov123_020dfb80 = arg0;
    WifiSetupTask_Create(1, &WifiSetupBgPalette_LoadTask, 0, 0x78);
}
