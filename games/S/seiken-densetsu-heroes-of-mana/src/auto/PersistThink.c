/* compiler: 1.2/sp3 */
#include "m2c.h"
void memmove(u8 *, u8 *, s32);
s32 recv(s32, u8 *, s32, s32);
s32 ProcessInBuffer(u8 *, s32);
s32 PersistCanReceiveOnSocket(s32);
void CloseStatsConnection(void);
u8 *DWCi_GsRealloc(u8 *, s32);
extern s32 data_ov123_020d6be8;
extern s32 data_ov123_020dc374;
extern u8 *data_ov123_020dc378;
extern s32 data_ov123_020dc380;
extern s32 data_ov123_020dc388;

s32 PersistThink(void) {
    s32 n;
    s32 k;

    if (data_ov123_020d6be8 == -1) {
        return 0;
    }
    if (data_ov123_020dc380 != 5) {
        return 0;
    }
    if (PersistCanReceiveOnSocket(data_ov123_020d6be8) != 0) {
        do {
            if (data_ov123_020dc388 - data_ov123_020dc374 < 0x80) {
                if (data_ov123_020dc388 < 0x100) {
                    data_ov123_020dc388 = 0x100;
                } else {
                    data_ov123_020dc388 *= 2;
                }
                data_ov123_020dc378 = DWCi_GsRealloc(data_ov123_020dc378, data_ov123_020dc388 + 1);
                if (data_ov123_020dc378 == 0) {
                    return 0;
                }
            }
            n = recv(data_ov123_020d6be8, data_ov123_020dc378 + data_ov123_020dc374, data_ov123_020dc388 - data_ov123_020dc374,
                     0);
            if (n <= 0) {
                CloseStatsConnection();
                return 0;
            }
            data_ov123_020dc374 += n;
            data_ov123_020dc378[data_ov123_020dc374] = 0;
            k                                        = ProcessInBuffer(data_ov123_020dc378, data_ov123_020dc374);
            if (k == data_ov123_020dc374) {
                data_ov123_020dc374 = 0;
            } else {
                memmove(data_ov123_020dc378, data_ov123_020dc378 + k, data_ov123_020dc374 - k);
                data_ov123_020dc374 -= k;
            }
        } while (PersistCanReceiveOnSocket(data_ov123_020d6be8) != 0);
    }
    if (data_ov123_020d6be8 != -1) {
        return 1;
    }
    return 0;
}
