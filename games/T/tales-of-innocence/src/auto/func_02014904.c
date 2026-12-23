/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204d054();            /* extern */
M2C_UNK func_0204d070();                 /* extern */

void func_02014904(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r1 >= 0) {
        func_0204d054(arg0 + 0x9C, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0xA4) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        func_0204d070(arg0 + 0x9C, 0);
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    }
}
