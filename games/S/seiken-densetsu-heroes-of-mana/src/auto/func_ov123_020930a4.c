/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_JoinThread(void *);                      /* extern */
M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */

void func_ov123_020930a4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1000) != 0xFF) {
        return;
    }
    OS_LockMutex(arg0 + 0x1bf4);
    M2C_FIELD(arg0, s32 *, 0x1c0c) = 1;
    func_0200eed4(arg0 + 0x1bf4);
    if (M2C_FIELD(arg0, s32 *, 0x1ba0) == 0) {
        return;
    }
    OS_JoinThread(arg0 + 0x1b34);
}
