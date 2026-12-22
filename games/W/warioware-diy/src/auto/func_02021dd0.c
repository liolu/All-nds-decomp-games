/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020956d8();           /* extern */

void func_02021dd0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x31C0);
    if ((temp_r0 != 0) && (arg1 != 0)) {
        func_020956d8(temp_r0, arg1, 0x40);
    }
}
