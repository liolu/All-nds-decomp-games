/* compiler: 1.2/sp3 */
#include "m2c.h"
void memmove(u8 *, u8 *, s32);
s32 recv(s32, u8 *, s32, s32);
s32 ProcessInBuffer(u8 *, s32);
s32 PersistCanReceiveOnSocket(s32);
void CloseStatsConnection(void);
u8 *DWCi_GsRealloc(u8 *, s32);
extern s32 data_ov123_020db348;
extern s32 sStatsRecvLen;
extern u8 *sStatsRecvBuf;
extern s32 sStatsConnectState;
extern s32 sStatsRecvMax;

s32 PersistThink(void) {
    s32 n;
    s32 k;

    if (data_ov123_020db348 == -1) {
        return 0;
    }
    if (sStatsConnectState != 5) {
        return 0;
    }
    if (PersistCanReceiveOnSocket(data_ov123_020db348) != 0) {
        do {
            if (sStatsRecvMax - sStatsRecvLen < 0x80) {
                if (sStatsRecvMax < 0x100) {
                    sStatsRecvMax = 0x100;
                } else {
                    sStatsRecvMax *= 2;
                }
                sStatsRecvBuf = DWCi_GsRealloc(sStatsRecvBuf, sStatsRecvMax + 1);
                if (sStatsRecvBuf == 0) {
                    return 0;
                }
            }
            n = recv(data_ov123_020db348, sStatsRecvBuf + sStatsRecvLen, sStatsRecvMax - sStatsRecvLen, 0);
            if (n <= 0) {
                CloseStatsConnection();
                return 0;
            }
            sStatsRecvLen += n;
            sStatsRecvBuf[sStatsRecvLen] = 0;
            k                            = ProcessInBuffer(sStatsRecvBuf, sStatsRecvLen);
            if (k == sStatsRecvLen) {
                sStatsRecvLen = 0;
            } else {
                memmove(sStatsRecvBuf, sStatsRecvBuf + k, sStatsRecvLen - k);
                sStatsRecvLen -= k;
            }
        } while (PersistCanReceiveOnSocket(data_ov123_020db348) != 0);
    }
    if (data_ov123_020db348 != -1) {
        return 1;
    }
    return 0;
}
