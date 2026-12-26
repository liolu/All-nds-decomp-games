/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK func_0200ddf8(M2C_UNK);                     /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
M2C_UNK func_02010814(void *);                      /* extern */
M2C_UNK func_ov123_02070fe0(void *, M2C_UNK);       /* extern */

s32 func_ov123_0209301c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x112c) == 1) {
        func_02010814(arg0 + 0x19d0);
        func_ov123_02070fe0(arg0 + 0x19d0, 0x20);
    }
    OS_LockMutex(arg0 + 0x1bf4);
    if (M2C_FIELD(arg0, s32 *, 0x1c0c) == 1) {
        func_0200eed4(arg0 + 0x1bf4);
        return 0;
    }
    func_0200eed4(arg0 + 0x1bf4);
    func_0200ddf8(0xA);
    return 1;
}
