/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern u8 data_ov123_020d8da8[];
extern u8 data_ov123_020d8da0[];

s32 AOSS_Strlen(void *p);
void AOSS_Memcpy(void *dst, void *src, s32 n);

s32 AOSS_SetApInfo(s32 *arg0) {
    arg0[0] = AOSS_Strlen(data_ov123_020d8da8);
    AOSS_Memcpy((u8 *) arg0 + 4, data_ov123_020d8da8, arg0[0]);
    arg0[9]  = 1;
    arg0[10] = AOSS_Strlen(data_ov123_020d8da0);
    if ((u32) arg0[10] > 0xD) {
        return -1;
    }
    AOSS_Memcpy((u8 *) arg0 + 0x2C, data_ov123_020d8da0, arg0[10]);
    return 0;
}
