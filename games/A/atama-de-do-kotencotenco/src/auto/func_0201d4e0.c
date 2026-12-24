#include "m2c.h"

M2C_UNK func_02017cb4(s32, s32);                    /* extern */
s32 func_02018164(s32);                             /* extern */
M2C_UNK func_02026358(void *, M2C_UNK);             /* extern */

void func_0201d4e0(void *arg0, M2C_UNK arg1) {
    func_02017cb4(func_02018164(M2C_FIELD(arg0, s32 *, 0x14)), 0x45800000);
    func_02026358(arg0 + 8, arg1);
}
