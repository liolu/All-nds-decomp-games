/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gsSocketSendTo(s32, s32 *, s32, s32, s32 *, s32);
s32 current_time();
extern M2C_UNK sAvailableCheck;
extern M2C_UNK data_ov123_020dc2dc;
extern M2C_UNK data_ov123_020dc2e4;

void GSIAC_SendPacket(void) {
    gsSocketSendTo(M2C_FIELD(&sAvailableCheck, s32 *, 0), &data_ov123_020dc2e4, M2C_FIELD(&sAvailableCheck, s32 *, 0x4C), 0,
                   &data_ov123_020dc2dc, 8);
    M2C_FIELD(&sAvailableCheck, s32 *, 0x50) = current_time();
}
