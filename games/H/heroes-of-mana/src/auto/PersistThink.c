/* compiler: 1.2/sp3 */
#include "m2c.h"
void memmove(u8 *, u8 *, s32);
s32 recv(s32, u8 *, s32, s32);
s32 ProcessInBuffer(u8 *, s32);
s32 PersistCanReceiveOnSocket(s32);
void CloseStatsConnection(void);
u8 *DWCi_GsRealloc(u8 *, s32);
extern s32 data_ov123_020db368;
extern s32 data_ov123_020e0e94;
extern u8 *data_ov123_020e0e98;
extern s32 data_ov123_020e0ea0;
extern s32 data_ov123_020e0ea8;

s32 PersistThink(void) {
    s32 n;
    s32 k;

    if (data_ov123_020db368 == -1) {
        return 0;
    }
    if (data_ov123_020e0ea0 != 5) {
        return 0;
    }
    if (PersistCanReceiveOnSocket(data_ov123_020db368) != 0) {
        do {
            if (data_ov123_020e0ea8 - data_ov123_020e0e94 < 0x80) {
                if (data_ov123_020e0ea8 < 0x100) {
                    data_ov123_020e0ea8 = 0x100;
                } else {
                    data_ov123_020e0ea8 *= 2;
                }
                data_ov123_020e0e98 = DWCi_GsRealloc(data_ov123_020e0e98, data_ov123_020e0ea8 + 1);
                if (data_ov123_020e0e98 == 0) {
                    return 0;
                }
            }
            n = recv(data_ov123_020db368, data_ov123_020e0e98 + data_ov123_020e0e94, data_ov123_020e0ea8 - data_ov123_020e0e94,
                     0);
            if (n <= 0) {
                CloseStatsConnection();
                return 0;
            }
            data_ov123_020e0e94 += n;
            data_ov123_020e0e98[data_ov123_020e0e94] = 0;
            k                                        = ProcessInBuffer(data_ov123_020e0e98, data_ov123_020e0e94);
            if (k == data_ov123_020e0e94) {
                data_ov123_020e0e94 = 0;
            } else {
                memmove(data_ov123_020e0e98, data_ov123_020e0e98 + k, data_ov123_020e0e94 - k);
                data_ov123_020e0e94 -= k;
            }
        } while (PersistCanReceiveOnSocket(data_ov123_020db368) != 0);
    }
    if (data_ov123_020db368 != -1) {
        return 1;
    }
    return 0;
}
