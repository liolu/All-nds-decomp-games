/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
extern void *data_ov123_020e1678;

s32 DWCi_Auth_GetState(void) {
    s32 temp_r4;

    if (data_ov123_020e1678 == NULL) {
        return 0x16;
    }
    OS_LockMutex(data_ov123_020e1678 + 0x13D8);
    temp_r4 = M2C_FIELD(data_ov123_020e1678, s32 *, 0x1004);
    OS_UnlockMutex(data_ov123_020e1678 + 0x13D8);
    return temp_r4;
}
