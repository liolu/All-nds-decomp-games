#include "m2c.h"

M2C_UNK func_020445a8();                         /* extern */

void func_0207fa30(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    func_020445a8(M2C_FIELD(arg0, s32 *, 0x10));
}
