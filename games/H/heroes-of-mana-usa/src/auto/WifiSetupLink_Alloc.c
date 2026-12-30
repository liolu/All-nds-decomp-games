/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_LockMutex(M2C_UNK *);                    /* extern */
M2C_UNK OS_UnlockMutex(M2C_UNK *);                   /* extern */
extern s32 (*data_ov123_020e3014)(s32);
extern M2C_UNK data_ov123_020e30cc;

s32 WifiSetupLink_Alloc(void *arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 > 0) {
        OS_LockMutex(&data_ov123_020e30cc);
        temp_r4 = data_ov123_020e3014(arg1);
        OS_UnlockMutex(&data_ov123_020e30cc);
        return temp_r4;
    }
    return 0;
}
