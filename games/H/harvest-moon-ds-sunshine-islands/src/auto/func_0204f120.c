#include "m2c.h"

M2C_UNK func_0204ed9c();                     /* extern */

void func_0204f120(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) != 3) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 8)  = (s8) (arg1 + 1);
    func_0204ed9c(0x68);
}
