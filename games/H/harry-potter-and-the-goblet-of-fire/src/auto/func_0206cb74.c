/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0206ce70();          /* extern */

void func_0206cb74(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r4 > 0) {
        if ((s32) (temp_r4 - 1) <= 0) {
            func_0206ce70(arg0 + 0x2C, arg0 + 0x38, M2C_FIELD(arg0, u8 *, 0x50));
        }
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_r4 - 1);
    }
}
