/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_LockMutex(M2C_UNK *);                    /* extern */
M2C_UNK OS_UnlockMutex(M2C_UNK *);                   /* extern */
extern M2C_UNK (*data_ov123_020e301c)(s32);
extern M2C_UNK data_ov123_020e30cc;

void WifiSetupLink_Free(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0) && (arg2 > 0)) {
        OS_LockMutex(&data_ov123_020e30cc);
        data_ov123_020e301c(arg1);
        OS_UnlockMutex(&data_ov123_020e30cc);
    }
}
