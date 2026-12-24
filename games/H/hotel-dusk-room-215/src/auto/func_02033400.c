#include "m2c.h"

M2C_UNK func_0203346c();    /* extern */
M2C_UNK func_02034070();                      /* extern */

void func_02033400(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1 == 0) {
        func_0203346c(arg0, 1, 5);
    } else if (temp_r1 == 1) {
        func_0203346c(arg0, 1, 3);
    }
    func_02034070(arg0);
}
