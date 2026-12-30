#include "m2c.h"

M2C_UNK MIi_CpuCopyFast(s32, s32, M2C_UNK);         /* extern */
s32 WifiSetup_LocalizePath(s32);                       /* extern */
M2C_UNK DWCi_ARClRelease(s32);                   /* extern */
s32 WifiSetupFile_Load(s32, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020dd824;
extern s32 data_ov123_020e45b4;
extern M2C_UNK WifiSetupBackground_TransferTask;

void WifiSetupBackground_LoadHeader(s32 arg0) {
    s32 temp_r0;

    temp_r0 = WifiSetupFile_Load(WifiSetup_LocalizePath(*(s32 *) ((u8 *) &data_ov123_020dd824 + (arg0 * 4))), 0, 4);
    MIi_CpuCopyFast(temp_r0, data_ov123_020e45b4, 0xC0);
    DWCi_ARClRelease(temp_r0);
    WifiSetupTask_Create(1, &WifiSetupBackground_TransferTask, 0, 0x78);
}
