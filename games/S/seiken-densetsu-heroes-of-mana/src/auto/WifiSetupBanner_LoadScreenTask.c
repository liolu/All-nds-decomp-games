#include "m2c.h"

M2C_UNK DC_FlushRange(s32, M2C_UNK);                /* extern */
M2C_UNK GXS_LoadBG1Scr(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK DWCi_ARClRelease(s32);                   /* extern */
M2C_UNK DWCi_TSKlDelete(M2C_UNK, M2C_UNK);      /* extern */
extern s32 data_ov123_020dfb98;

void WifiSetupBanner_LoadScreenTask(M2C_UNK arg0) {
    DC_FlushRange(data_ov123_020dfb98, 0x600);
    GXS_LoadBG1Scr(data_ov123_020dfb98, 0, 0x600);
    DWCi_ARClRelease(data_ov123_020dfb98);
    DWCi_TSKlDelete(1, arg0);
}
