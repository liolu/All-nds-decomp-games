#include "m2c.h"

M2C_UNK func_02033570();    /* extern */
M2C_UNK func_02034174();                      /* extern */

void func_02033504(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1 == 0) {
        func_02033570(arg0, 1, 5);
    } else if (temp_r1 == 1) {
        func_02033570(arg0, 1, 3);
    }
    func_02034174(arg0);
}
