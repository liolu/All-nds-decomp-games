#include "m2c.h"

M2C_UNK func_02099618(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020995d8(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x28) & 1) {
        return;
    }
    func_02099618(arg0, arg1, 0);
}
