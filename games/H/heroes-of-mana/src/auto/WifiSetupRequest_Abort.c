#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK WifiSetupSession_Disconnect();                      /* extern */
extern void *data_ov123_020e4790;

void WifiSetupRequest_Abort(s32 arg0, s32 arg1) {
    WifiSetupSession_Disconnect();
    if (data_ov123_020e4790 == NULL) {
        return;
    }
    OS_LockMutex(data_ov123_020e4790 + 0xE0C);
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE30) = arg0;
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE34) = arg1;
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE24) = 0;
    M2C_FIELD(data_ov123_020e4790, s32 *, 0xE08) = 3;
    OS_UnlockMutex(data_ov123_020e4790 + 0xE0C);
}
