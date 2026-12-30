/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWC_Free(M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK DWCi_SetMatchCnt(M2C_UNK);               /* extern */
M2C_UNK DWCi_ClearGameMatchKeys();                      /* extern */
extern s32 data_ov123_020e18c0;
extern M2C_UNK data_ov123_020e18c8;
extern s32 data_ov123_020e18cc;

void DWCi_ShutdownMatch(void) {
    DWCi_SetMatchCnt(0);
    if (data_ov123_020e18cc != 0) {
        DWC_Free(4, data_ov123_020e18cc, 0);
        data_ov123_020e18cc = 0;
    }
    DWCi_ClearGameMatchKeys();
    if (data_ov123_020e18c0 != 0) {
        DWC_Free(4, data_ov123_020e18c0, 0);
        data_ov123_020e18c0 = 0;
    }
    M2C_FIELD(&data_ov123_020e18c8, s8 *, 0) = 0;
    M2C_FIELD(&data_ov123_020e18c8, s8 *, 1) = 0;
}
