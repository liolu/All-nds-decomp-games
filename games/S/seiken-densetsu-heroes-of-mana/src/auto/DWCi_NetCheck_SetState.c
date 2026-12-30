/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
extern void *data_ov123_020dcb70;

void DWCi_NetCheck_SetState(s32 arg0) {
    OS_LockMutex(data_ov123_020dcb70 + 0x11DC);
    M2C_FIELD(data_ov123_020dcb70, s32 *, 0x1000) = arg0;
    OS_UnlockMutex(data_ov123_020dcb70 + 0x11DC);
}
