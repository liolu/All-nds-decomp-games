#include "m2c.h"

M2C_UNK func_0203f0d8();                            /* extern */
M2C_UNK func_0203f378();                /* extern */

void func_020393a8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x124) == 0) {
        return;
    }
    func_0203f0d8();
    func_0203f378(M2C_FIELD(arg0, s32 *, 0x124), 3);
}
