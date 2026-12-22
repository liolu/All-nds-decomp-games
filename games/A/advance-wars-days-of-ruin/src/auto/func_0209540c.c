#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
s32 func_02096064();                                /* extern */

void func_0209540c(void *arg0) {
    s16 temp_r1;

    if (func_02096064() != 0) {
        func_01ffa6fc(arg0);
        return;
    }
    temp_r1                      = M2C_FIELD(arg0, s16 *, 0x6C);
    M2C_FIELD(arg0, s16 *, 0x6C) = (s16) (temp_r1 - 1);
    if (temp_r1 != 0) {
        return;
    }
    func_01ffa6fc(arg0);
}
