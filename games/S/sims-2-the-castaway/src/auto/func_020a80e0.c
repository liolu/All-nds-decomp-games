#include "m2c.h"

M2C_UNK func_020a8108();                            /* extern */

void func_020a80e0(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x3E)) {
        return;
    }
    func_020a8108(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x3E);
}
