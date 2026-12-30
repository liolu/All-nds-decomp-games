#include "m2c.h"

M2C_UNK DC_FlushRange(s32, M2C_UNK);                /* extern */
M2C_UNK GX_LoadBG1Scr(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK DWCi_TSKlDelete(M2C_UNK, M2C_UNK);      /* extern */
extern s32 data_ov123_020e4594;

void WifiSetupBackground_TransferTask(M2C_UNK arg0) {
    DC_FlushRange(data_ov123_020e4594, 0xC0);
    GX_LoadBG1Scr(data_ov123_020e4594, 0, 0xC0);
    DWCi_TSKlDelete(1, arg0);
}
