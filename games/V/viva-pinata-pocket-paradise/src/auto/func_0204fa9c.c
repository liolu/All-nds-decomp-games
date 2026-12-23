/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f84();          /* extern */

void func_0204fa9c(void *arg0) {
    s16 temp_r0;
    s16 temp_r3;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0);
    if (temp_r0 != 0) {
        temp_r3 = M2C_FIELD(arg0, s16 *, 0xA);
        if (temp_r3 != -1) {
            func_02075f84(temp_r0, (temp_r3 * 0x2B5C) + 4, 0x2B5C, 1);
            M2C_FIELD(arg0, s16 *, 0xA) = -1;
        }
    }
}
