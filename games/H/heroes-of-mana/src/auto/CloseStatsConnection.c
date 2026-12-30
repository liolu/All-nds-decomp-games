/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gsSocketShutdown(s32, s32);
s32 closesocket(s32);
s32 ClosePendingCallbacks();
s32 DWCi_GsFree();
extern s32 data_ov123_020db368;
extern s32 sStatsRecvLen;
extern s32 sStatsRecvBuf;
extern s32 sStatsRecvMax;

void CloseStatsConnection(void) {
    if (data_ov123_020db368 != -1) {
        gsSocketShutdown(data_ov123_020db368, 2);
        closesocket(data_ov123_020db368);
    }
    data_ov123_020db368 = -1;
    ClosePendingCallbacks();
    if (sStatsRecvBuf == 0) {
        return;
    }
    DWCi_GsFree();
    sStatsRecvBuf = 0;
    sStatsRecvMax = 0;
    sStatsRecvLen = 0;
}
