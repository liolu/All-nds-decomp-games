#include "m2c.h"

M2C_UNK func_020241bc();                            /* extern */

void func_020241a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        return;
    }
    func_020241bc();
}
