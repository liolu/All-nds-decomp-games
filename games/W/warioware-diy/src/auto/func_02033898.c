/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();                /* extern */

void func_02033898(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10E0);
    if (temp_r0 == 0) {
        return;
    }
    func_0200ea20(temp_r0, 1);
}
