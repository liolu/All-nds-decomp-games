#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK WifiSetupSession_SetRecvHandler(M2C_UNK, M2C_UNK *);    /* extern */
extern void *data_ov123_020e4790;
extern M2C_UNK WifiSetupRequest_OnReceive;

s32 WifiSetupRequest_StartSession(s32 arg0, s32 arg1) {
    if (data_ov123_020e4790 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_ov123_020e4790, s32 *, 0xE08) != 0) {
        return 0;
    }
    OS_LockMutex(data_ov123_020e4790 + 0xE0C);
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE30) = arg0;
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE34) = arg1;
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE24) = 0;
    WifiSetupSession_SetRecvHandler(0, &WifiSetupRequest_OnReceive);
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE08) = 1;
    OS_UnlockMutex(data_ov123_020e4790 + 0xE0C);
    return 1;
}
