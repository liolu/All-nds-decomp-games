/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_ov123_020e09e0;
extern s32 data_ov123_020e0a24;
extern M2C_UNK data_ov123_020e0a28;

s32 SOCLi_CleanupCommandPacketQueue(void) {
    if ((s32) M2C_FIELD(&data_ov123_020e0a28, s32 *, 0x1C) < (s32) M2C_FIELD(&data_ov123_020e0a28, s32 *, 0x14)) {
        return -1;
    }
    M2C_FIELD(data_ov123_020e09e0, M2C_UNK(**)(s32), 0x1C)(data_ov123_020e0a24);
    data_ov123_020e0a24 = 0;
    return 0;
}
