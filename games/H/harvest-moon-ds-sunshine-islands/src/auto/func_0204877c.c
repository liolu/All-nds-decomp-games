#include "m2c.h"

M2C_UNK func_02035fc0();            /* extern */

void func_0204877c(void *arg0, M2C_UNK arg1, s32 arg2) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x574) > 0) {
        return;
    }
    func_02035fc0(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0x574) = arg2;
}
