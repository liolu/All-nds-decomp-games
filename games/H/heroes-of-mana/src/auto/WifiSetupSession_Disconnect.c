#include "m2c.h"

M2C_UNK OS_LockMutex(s32);                          /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK WifiSetupSsl_Abort();                      /* extern */
extern M2C_UNK data_ov123_020e47a4;

void WifiSetupSession_Disconnect(void) {
    OS_LockMutex(M2C_FIELD(&data_ov123_020e47a4, void **, 8) + 0xD2C);
    WifiSetupSsl_Abort();
    M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 0)     = 5;
    M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 0xBD4) = 0;
    OS_UnlockMutex(M2C_FIELD(&data_ov123_020e47a4, void **, 8) + 0xD2C);
}
