/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0209498c();                         /* extern */

void func_020588b4(void *arg0, s32 arg1) {
    if ((arg1 != -1) && (arg1 != M2C_FIELD(arg0, s32 *, 0x5BA4))) {
        return;
    }
    func_0209498c(M2C_FIELD(arg0, s32 *, 0x164));
    M2C_FIELD(arg0, s32 *, 0x5BA4) = -1;
}
