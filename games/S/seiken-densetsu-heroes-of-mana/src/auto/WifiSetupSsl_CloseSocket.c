#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
s32 SOC_Close();                          /* extern */
extern void *data_ov123_020dfc60;

void WifiSetupSsl_CloseSocket(void) {
    s32 temp_r0;
    s32 temp_r2;

    if (data_ov123_020dfc60 == NULL) {
        return;
    }
    OS_LockMutex(data_ov123_020dfc60 + 4);
    if ((s32) M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C) >= 0) {
        temp_r0 = SOC_Close();
        temp_r2 = M2C_FIELD(data_ov123_020dfc60, s32 *, 0);
        if (temp_r2 & 0x200) {
            if (temp_r0 == 0) {
                M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C) = -0x38;
                M2C_FIELD(data_ov123_020dfc60, s32 *, 0)    = 1;
            }
        } else if (temp_r0 == 0) {
            M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (temp_r2 | 0x200);
        }
    } else {
        M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = 1;
    }
    OS_UnlockMutex(data_ov123_020dfc60 + 4);
}
