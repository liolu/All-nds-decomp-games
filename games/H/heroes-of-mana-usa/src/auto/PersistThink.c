/* compiler: 1.2/sp3 */
#include "m2c.h"
void memmove(u8 *, u8 *, s32);
s32 recv(s32, u8 *, s32, s32);
s32 ProcessInBuffer(u8 *, s32);
s32 PersistCanReceiveOnSocket(s32);
void CloseStatsConnection(void);
u8 *DWCi_GsRealloc(u8 *, s32);
extern s32 data_ov123_020db348;
extern s32 data_ov123_020e0e74;
extern u8 *data_ov123_020e0e78;
extern s32 data_ov123_020e0e80;
extern s32 data_ov123_020e0e88;

s32 PersistThink(void) {
    s32 n;
    s32 k;

    if (data_ov123_020db348 == -1) {
        return 0;
    }
    if (data_ov123_020e0e80 != 5) {
        return 0;
    }
    if (PersistCanReceiveOnSocket(data_ov123_020db348) != 0) {
        do {
            if (data_ov123_020e0e88 - data_ov123_020e0e74 < 0x80) {
                if (data_ov123_020e0e88 < 0x100) {
                    data_ov123_020e0e88 = 0x100;
                } else {
                    data_ov123_020e0e88 *= 2;
                }
                data_ov123_020e0e78 = DWCi_GsRealloc(data_ov123_020e0e78, data_ov123_020e0e88 + 1);
                if (data_ov123_020e0e78 == 0) {
                    return 0;
                }
            }
            n = recv(data_ov123_020db348, data_ov123_020e0e78 + data_ov123_020e0e74, data_ov123_020e0e88 - data_ov123_020e0e74,
                     0);
            if (n <= 0) {
                CloseStatsConnection();
                return 0;
            }
            data_ov123_020e0e74 += n;
            data_ov123_020e0e78[data_ov123_020e0e74] = 0;
            k                                        = ProcessInBuffer(data_ov123_020e0e78, data_ov123_020e0e74);
            if (k == data_ov123_020e0e74) {
                data_ov123_020e0e74 = 0;
            } else {
                memmove(data_ov123_020e0e78, data_ov123_020e0e78 + k, data_ov123_020e0e74 - k);
                data_ov123_020e0e74 -= k;
            }
        } while (PersistCanReceiveOnSocket(data_ov123_020db348) != 0);
    }
    if (data_ov123_020db348 != -1) {
        return 1;
    }
    return 0;
}
