/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gsSocketShutdown(s32, M2C_UNK);          /* extern */
M2C_UNK closesocket(s32);                   /* extern */
M2C_UNK ClosePendingCallbacks();                      /* extern */
M2C_UNK DWCi_GsFree();                      /* extern */
extern s32 data_ov123_020d6be8;
extern s32 data_ov123_020dc374;
extern s32 data_ov123_020dc378;
extern s32 data_ov123_020dc388;

void CloseStatsConnection(void) {
    if (data_ov123_020d6be8 != -1) {
        gsSocketShutdown(data_ov123_020d6be8, 2);
        closesocket(data_ov123_020d6be8);
    }
    data_ov123_020d6be8 = -1;
    ClosePendingCallbacks();
    if (data_ov123_020dc378 == 0) {
        return;
    }
    DWCi_GsFree();
    data_ov123_020dc378 = 0;
    data_ov123_020dc388 = 0;
    data_ov123_020dc374 = 0;
}
