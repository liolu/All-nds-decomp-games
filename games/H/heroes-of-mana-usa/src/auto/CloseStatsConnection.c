/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gsSocketShutdown(s32, M2C_UNK);          /* extern */
M2C_UNK closesocket(s32);                   /* extern */
M2C_UNK ClosePendingCallbacks();                      /* extern */
M2C_UNK DWCi_GsFree();                      /* extern */
extern s32 data_ov123_020db348;
extern s32 data_ov123_020e0e74;
extern s32 data_ov123_020e0e78;
extern s32 data_ov123_020e0e88;

void CloseStatsConnection(void) {
    if (data_ov123_020db348 != -1) {
        gsSocketShutdown(data_ov123_020db348, 2);
        closesocket(data_ov123_020db348);
    }
    data_ov123_020db348 = -1;
    ClosePendingCallbacks();
    if (data_ov123_020e0e78 == 0) {
        return;
    }
    DWCi_GsFree();
    data_ov123_020e0e78 = 0;
    data_ov123_020e0e88 = 0;
    data_ov123_020e0e74 = 0;
}
