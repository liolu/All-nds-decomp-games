#include "m2c.h"

M2C_UNK func_01ff8624();           /* extern */

void func_020ad988(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 == 0) {
        return;
    }
    func_01ff8624(3, temp_r1, M2C_FIELD(arg0, s32 *, 0xC));
}
