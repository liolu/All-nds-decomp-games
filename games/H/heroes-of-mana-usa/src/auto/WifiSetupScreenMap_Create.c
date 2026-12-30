#include "m2c.h"

M2C_UNK MIi_CpuCopyFast(M2C_UNK, s32, M2C_UNK);     /* extern */
s32 *WifiSetupHeap_Alloc(s32, M2C_UNK);             /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 *data_ov123_020e469c;
extern M2C_UNK WifiSetupScreenMap_VBlankUpload;

void WifiSetupScreenMap_Create(M2C_UNK arg0) {
    s32 *temp_r0;

    temp_r0             = WifiSetupHeap_Alloc(0x608, 4);
    data_ov123_020e469c = temp_r0;
    MIi_CpuCopyFast(arg0, ((void *) ((u8 *) temp_r0 + 4)), 0x600);
    *data_ov123_020e469c = WifiSetupTask_Create(1, &WifiSetupScreenMap_VBlankUpload, 0, 0x78);
}
