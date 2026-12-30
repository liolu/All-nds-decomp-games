/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
extern void *data_ov123_020e1678;

void DWCi_Auth_SetState(s32 arg0) {
    OS_LockMutex(data_ov123_020e1678 + 0x13D8);
    M2C_FIELD(data_ov123_020e1678, s32 *, 0x1004) = arg0;
    OS_UnlockMutex(data_ov123_020e1678 + 0x13D8);
}
