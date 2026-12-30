/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_CreateThread(void *, M2C_UNK *, void *, void *, s32, s32); /* extern */
M2C_UNK OS_WakeupThreadDirect(void *);              /* extern */
s32 OS_IsThreadTerminated(void *);                          /* extern */
extern void *data_ov123_020e1674;
extern M2C_UNK DWCi_NetCheck_Thread;

void DWCi_NetCheck_StartThread(void) {
    if ((M2C_FIELD(data_ov123_020e1674, s32 *, 0x1188) != 0) && (OS_IsThreadTerminated(data_ov123_020e1674 + 0x111C) == 0)) {
        return;
    }
    OS_CreateThread(data_ov123_020e1674 + 0x111C, &DWCi_NetCheck_Thread, data_ov123_020e1674, data_ov123_020e1674 + 0x1000,
                    0x1000, 0x10);
    OS_WakeupThreadDirect(data_ov123_020e1674 + 0x111C);
}
