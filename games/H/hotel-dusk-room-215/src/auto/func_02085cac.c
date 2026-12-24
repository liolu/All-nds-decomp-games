#include "m2c.h"

M2C_UNK func_02086060();                            /* extern */

void func_02085cac(void *arg0) {
    s16 temp_r0;

    func_02086060();
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x542);
    if ((temp_r0 != 0) && (temp_r0 != 1) && (temp_r0 != 2)) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x546) = 0;
    M2C_FIELD(arg0, s16 *, 0x548) = 0;
}
