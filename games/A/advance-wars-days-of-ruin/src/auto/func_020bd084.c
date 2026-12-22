#include "m2c.h"

M2C_UNK func_01ffa6fc();                            /* extern */

void func_020bd084(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x4C);
    if ((s32) temp_r1 >= 8) {
        func_01ffa6fc();
        return;
    }
    if ((s32) temp_r1 < 8) {
        M2C_FIELD(arg0, s16 *, 0x4C) = (s16) (temp_r1 + 1);
    }
}
