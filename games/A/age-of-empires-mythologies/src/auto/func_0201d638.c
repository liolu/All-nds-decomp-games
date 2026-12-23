/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201d654(); /* extern */

void func_0201d638(M2C_UNK arg0, u32 *arg1, s32 arg2) {
    u32 temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 < 0x386U) {
        func_0201d654(arg0, temp_r1, 0x1A, 0, arg2);
    }
}
