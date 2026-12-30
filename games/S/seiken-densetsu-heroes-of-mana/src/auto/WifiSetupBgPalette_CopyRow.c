/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u8 data_ov123_020dfb80;
extern M2C_UNK WifiSetupBgPalette_CopyRowTask;

void WifiSetupBgPalette_CopyRow(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_ov123_020dfb80, s32 *, 0) = (s32) (arg0 + (arg1 << 5));
    M2C_FIELD(&data_ov123_020dfb80, s32 *, 4) = (s32) ((arg2 << 5) + 0x05000000);
    WifiSetupTask_Create(1, &WifiSetupBgPalette_CopyRowTask, 0, 0x78);
}
