#include "m2c.h"

M2C_UNK func_0202a014();                /* extern */
s32 func_02086be0();                             /* extern */
s32 func_02086c58();                             /* extern */

void func_02087084(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    if (func_02086c58(M2C_FIELD(arg0, s32 *, 4)) != 0) {
        return;
    }
    if (func_02086be0(M2C_FIELD(arg0, s32 *, 4)) != 0) {
        return;
    }
    func_0202a014(arg1, M2C_FIELD(arg0, s32 *, 0x10));
}
