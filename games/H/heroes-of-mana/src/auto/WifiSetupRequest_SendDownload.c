#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK WifiSetupRequest_SetBuffer(M2C_UNK, s32);          /* extern */
M2C_UNK WifiSetupRequest_SendPacket();                      /* extern */
extern void *data_ov123_020e4790;
extern void *data_ov123_020e4794;

s32 WifiSetupRequest_SendDownload(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    OS_LockMutex(data_ov123_020e4790 + 0xE0C);
    WifiSetupRequest_SetBuffer(arg3, arg4);
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE38) = arg1;
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE3C) = arg2;
    M2C_FIELD(data_ov123_020e4794, s32 *, 0)     = 0x10;
    M2C_FIELD(data_ov123_020e4794, s32 *, 4)     = 0x44535359;
    M2C_FIELD(data_ov123_020e4794, s32 *, 8)     = 0xCC;
    M2C_FIELD(data_ov123_020e4794, s32 *, 0xC)   = arg0;
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE08) = 4;
    WifiSetupRequest_SendPacket();
    OS_UnlockMutex(data_ov123_020e4790 + 0xE0C);
    return 1;
}
