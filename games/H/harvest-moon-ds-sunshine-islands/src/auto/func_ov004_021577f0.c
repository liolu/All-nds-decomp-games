#include "m2c.h"

M2C_UNK func_ov004_0215a2dc();       /* extern */

void func_ov004_021577f0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    if (arg1 == -1) {
        return;
    }
    func_ov004_0215a2dc(arg0 + 4, 0);
}
