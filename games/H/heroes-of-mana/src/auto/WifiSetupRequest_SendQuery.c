#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK WifiSetupRequest_SetBuffer(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupRequest_SendPacket();                      /* extern */
extern void *data_ov123_020e4790;
extern void *data_ov123_020e4794;

s32 WifiSetupRequest_SendQuery(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    OS_LockMutex(data_ov123_020e4790 + 0xE0C);
    WifiSetupRequest_SetBuffer(arg1, arg2);
    M2C_FIELD(data_ov123_020e4794, s32 *, 0)     = 0x10;
    M2C_FIELD(data_ov123_020e4794, s32 *, 4)     = 0x44535359;
    M2C_FIELD(data_ov123_020e4794, s32 *, 8)     = 0xCB;
    M2C_FIELD(data_ov123_020e4794, s32 *, 0xC)   = arg0;
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE08) = 6;
    WifiSetupRequest_SendPacket();
    OS_UnlockMutex(data_ov123_020e4790 + 0xE0C);
    return 1;
}
