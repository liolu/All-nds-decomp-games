/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gsSocketSendTo(s32, M2C_UNK *, s32, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 current_time();                          /* extern */
extern M2C_UNK data_ov123_020dc2d8;
extern M2C_UNK data_ov123_020dc2dc;
extern M2C_UNK data_ov123_020dc2e4;

void GSIAC_SendPacket(void) {
    gsSocketSendTo(M2C_FIELD(&data_ov123_020dc2d8, s32 *, 0), &data_ov123_020dc2e4,
                   M2C_FIELD(&data_ov123_020dc2d8, s32 *, 0x4C), 0, &data_ov123_020dc2dc, 8);
    M2C_FIELD(&data_ov123_020dc2d8, s32 *, 0x50) = current_time();
}
