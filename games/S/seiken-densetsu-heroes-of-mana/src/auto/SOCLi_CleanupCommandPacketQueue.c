/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_ov123_020dbee0;
extern s32 data_ov123_020dbf24;
extern M2C_UNK data_ov123_020dbf28;

s32 SOCLi_CleanupCommandPacketQueue(void) {
    if ((s32) M2C_FIELD(&data_ov123_020dbf28, s32 *, 0x1C) < (s32) M2C_FIELD(&data_ov123_020dbf28, s32 *, 0x14)) {
        return -1;
    }
    M2C_FIELD(data_ov123_020dbee0, M2C_UNK(**)(s32), 0x1C)(data_ov123_020dbf24);
    data_ov123_020dbf24 = 0;
    return 0;
}
