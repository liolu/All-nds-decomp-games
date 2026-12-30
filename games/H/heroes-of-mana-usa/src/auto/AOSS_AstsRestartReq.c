/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Strlen(M2C_UNK *);                 /* extern */
M2C_UNK AOSS_Memset(s32, s32, s32);         /* extern */
M2C_UNK AOSS_Memcpy(M2C_UNK *, s32, s32);   /* extern */
M2C_UNK AOSS_CryptSeqNo(M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK AOSS_SendPacketUDP(s32, s32, s32, s32);    /* extern */
M2C_UNK AOSS_SetPacketHeader(s32, s32, s32, s32, s32, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020dd50c;
extern s32 data_ov123_020e2094;

s32 AOSS_AstsRestartReq(M2C_UNK hunt_pad, s32 arg1, s32 arg2) {
    u8 spC[8];
    s32 temp_r4;

    temp_r4 = data_ov123_020e2094;
    AOSS_Memset(temp_r4, 0, 0x5DC);
    AOSS_Memcpy((void *) spC, arg1 + 0x10, 8);
    AOSS_CryptSeqNo((void *) spC, 8, &data_ov123_020dd50c, AOSS_Strlen(&data_ov123_020dd50c));
    AOSS_SetPacketHeader(temp_r4, 0x3000, 0, 0, 0, 0x11, (void *) spC);
    AOSS_SendPacketUDP(temp_r4, 0x18, 0, arg2);
    return 0;
}
