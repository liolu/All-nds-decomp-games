/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015e44();                 /* extern */

void func_02015a94(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0);
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            func_02015e44(arg0, 0);
            M2C_FIELD(arg0, s32 *, 8) = 1;
        }
    }
}
